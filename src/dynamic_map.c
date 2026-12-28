#include "global.h"

#include "dynamic_map.h"
#include "wild_encounter.h"

#include "overworld.h"
#include "constants/map_event_ids.h"
#include "constants/region_map_sections.h"
#include "constants/songs.h"
#include "constants/weather.h"

// ================================== //
// STATIC DATA DECLARATIONS //
// ================================== //
enum DynamicMapID {
	DYNMAP_NONE,

	DYNMAP_VIA_FLOREA,
	DYNMAP_ALBA,

	DYNMAP_COUNT
};

struct DynamicMapData 
{
	u8 weather;
	u16 music;
	mapsec_u16_t mapSection;
};

// ================================== //
// STATIC FUNC DECLARATIONS //
// ================================== //

static enum DynamicMapID GetDynamicMapID(bool32 useWarpInfo);
static enum DynamicMapID GetDynamicMapID_Alba(s16 x, s16 y);

static bool32 MapMatches(s8 group, s8 num, s32 target);

// ================================== //
// STATIC DATA INITIALIZATION  //
// ================================== //

static const struct DynamicMapData sDynamicMapInfo[DYNMAP_COUNT] = 
{

	// This indicates an error
	[DYNMAP_NONE] = {
		.weather    = WEATHER_UNDERWATER_BUBBLES,
		.music      = MUS_CANTINA,
		.mapSection = MAPSEC_ERROR
	},
	
	[DYNMAP_VIA_FLOREA] = {
		.weather    = WEATHER_RAIN,
		.music      = MUS_ROUTE101,
		.mapSection = MAPSEC_VIA_FLOREA,
	},
	
	[DYNMAP_ALBA] = {
		.weather    = WEATHER_SUNNY,
		.music      = MUS_FIRE_ON_THE_MOUNTAIN2,
		.mapSection = MAPSEC_ALBA,
	},
};

// ================================== //
// GLOBAL ACCESSORS
// ================================== //

u16 DynamicMap_GetMusic(struct WarpData *warp)
{
	enum DynamicMapID id = DYNMAP_NONE;
	if (warp->warpId == WARP_ID_NONE) {
		id = GetDynamicMapID(FALSE);
	} else {
		id = GetDynamicMapID(TRUE);
	}

	return sDynamicMapInfo[id].music;
}

mapsec_u16_t DynamicMap_GetMapSecId(void)
{
	enum DynamicMapID id = GetDynamicMapID(FALSE);

	return sDynamicMapInfo[id].mapSection;
}

enum OverworldWeather DynamicMap_GetWeather(void)
{
	enum DynamicMapID id = GetDynamicMapID(FALSE);

	// NOTE: This prevents a dynamic map from using rhh dynamic / variable weather. Coding a parralel support lane feels wasteful. If you want / need variable weather just do it via scripts on a case by case basis it will only come up half a dozen times....probably,.. CS 261222
	return sDynamicMapInfo[id].weather;
}

// Note that this may require you to create empty maps to correspond with each dynamic map section. struct WildPokemonHeader contains just mapGroup and mapNum and I dont want to modify it too much. Creating empty maps isn't really that big of a deal either CS 261225
u16 DynamicMap_GetWildMonHeaderId(void)
{
	enum DynamicMapID id = GetDynamicMapID(FALSE);

	struct WarpData location;

	switch (id) {
		case DYNMAP_VIA_FLOREA:
			location.mapGroup = MAP_GROUP(MAP_VIA_FLOREA);
			location.mapNum = MAP_NUM(MAP_VIA_FLOREA);
			break;

		case DYNMAP_ALBA:
			location.mapGroup = MAP_GROUP(MAP_ALBA);
			location.mapNum = MAP_NUM(MAP_ALBA);
			break;

		// This case should never be reached - wild_encounter.c call
		// is gated by DynamicMap_IsCurrMapDynamic() so this should
		// fail loudly and set a backup to avoid a crash
		default:
			errorf("DynamicMap_GetWildMonHeaderId %d is OOB", id);
			location.mapGroup = MAP_GROUP(MAP_VIA_FLOREA);
			location.mapNum = MAP_NUM(MAP_VIA_FLOREA);
			break;
	}


	u16 i;
	for (i = 0; ; i++) 
	{
        const struct WildPokemonHeader *wildHeader = &gWildMonHeaders[i];
        if (wildHeader->mapGroup == MAP_GROUP(MAP_UNDEFINED))
            break;

        if (gWildMonHeaders[i].mapGroup == location.mapGroup &&
            gWildMonHeaders[i].mapNum == location.mapNum) {
			return i;
		}
	}

	return HEADER_NONE;
}

// ================================== //
// GLOBAL HELPERS
// ================================== //

// This func is only called on camera transitions
bool32 DynamicMap_ShouldMapNamePopup(mapsec_u8_t dest, mapsec_u16_t last)
{

	// Default is don't show the popup so ONLY show in these specific cases
	// IE func is INCLUSIVE only add entries where you specifically want popups

	// These values correspond to the dest map
//	s16 x = gSaveBlock1Ptr->pos.x; // Uncomment when needed
	s16 y = gSaveBlock1Ptr->pos.y;
	
	// Both dest and last are dynamic
	if (dest == MAPSEC_DYNAMIC && last == MAPSEC_DYNAMIC) {
		// These will be special cases you'll need to handle when 
		// the time comes

		return FALSE;
	}

	// Dest map is DYNAMIC / Handle warp into Dynamic Map
	else if (dest == MAPSEC_DYNAMIC) {

		// dest is Map Alba
		// Only between via florea and alba NOT the top
		// via florea / sabine grove at top of alba map
		if (last == MAPSEC_VIA_FLOREA) {
			if (y > 25)
				return TRUE;
			return FALSE;
		}

		// default is don't show popup
		return FALSE;

	}

	// Previous map is DYNAMIC / Handle warp from Dynamic into normal map
	else if (last == MAPSEC_DYNAMIC) {

		// last is Alba
		// Not from sabine grove to via florea
		if (dest == MAPSEC_VIA_FLOREA) {
			if (y > 25)
				return TRUE;
			
			return FALSE;
		}
		
		// default is don't show popup
		return FALSE;
	}
	
	// Fail loudly because this should never happen
	else {
		errorf("Neither last -%d- nor dest -%d- are DYNAMIC", last, dest);
		return FALSE;
	}

}

// No parameters needed - just use gWarpDestination
bool32 DynamicMap_ShouldMapNamePopupOnWarp(void)
{

	// Enter Alba from Schola
	if (MapMatches(gWarpDestination.mapGroup, gWarpDestination.mapNum, MAP_ALBA) && gWarpDestination.warpId == WARP_ID_ALBA_SCHOOL_DOOR)
			return TRUE;

	// Default is no
	return FALSE;
}

bool32 DynamicMap_IsCurrMapDynamic()
{
	if (GetDynamicMapID(FALSE) != DYNMAP_NONE)
		return TRUE;

	return FALSE;
}

// ================================== //
// MASTER DETERMINER
// ================================== //

static enum DynamicMapID GetDynamicMapID(bool32 useWarpInfo) 
{
	s32 mapGroup, mapNum;
	s16 x, y;

	// Should we use the current map, or the map we're warping to
	// BTW gWarpDestination is global data - grep for it! XD CS 261220
	
    if (useWarpInfo) {
		// We're warping to a dynamic map = use dest warp coords
        mapGroup = gWarpDestination.mapGroup;
        mapNum = gWarpDestination.mapNum;
		x = gWarpDestination.x;
		y = gWarpDestination.y;
    } else { 
		// We're already on or camera transitioning to a dynamic map 
		// So use player coords
		mapGroup = gSaveBlock1Ptr->location.mapGroup;
        mapNum   = gSaveBlock1Ptr->location.mapNum;	
		x = gSaveBlock1Ptr->pos.x;
		y = gSaveBlock1Ptr->pos.y;
    }

	// First fetch the actual map, then use xy coords to determine "SubMap"

	if (MapMatches(mapGroup, mapNum, MAP_ALBA)) {
		return GetDynamicMapID_Alba(x, y);
	}

//	I removed the error halt because this func is used for
//	DynamicMap_IsCurrMapDynamic() which wants to know if DYNMAP is NONE
//	So make sure sDynamicMapInfo[DYNMAP_NONE] returns LOUD sub data
//	(bubbles, cantina, error map name) to notify an actual bug
	return DYNMAP_NONE;

}

// ================================== //
// DYNAMIC MAP DETERMINERS
// ================================== //

static enum DynamicMapID GetDynamicMapID_Alba(s16 x, s16 y)
{
	// Via Florea up top
	// Alba in the lower area
	
	if (y > 25) {
		return DYNMAP_ALBA;
	} else {
		return DYNMAP_VIA_FLOREA;
	}

}




// ================================== //
// MISC STATIC HELPER DEFINITIONS     //
// ================================== //

static bool32 MapMatches(s8 group, s8 num, s32 target)
{
	if (group == MAP_GROUP(target) && num == MAP_NUM(target))
		return TRUE;

	return FALSE;
}

