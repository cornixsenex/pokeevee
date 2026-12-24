#include "global.h"

#include "dynamic_map.h"

#include "overworld.h"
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

// ================================== //
// STATIC FUNC INITIALIZATION  //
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
		.music      = MUS_LITTLEROOT,
		.mapSection = MAPSEC_ALBA,
	},
};

// ================================== //
// GLOBAL ACCESSORS
// ================================== //

u16 DynamicMap_GetMusic(bool32 useWarpInfo)
{
	enum DynamicMapID id = GetDynamicMapID(useWarpInfo);

	return sDynamicMapInfo[id].music;
}

mapsec_u16_t DynamicMap_GetMapSecId()
{
	enum DynamicMapID id = GetDynamicMapID(FALSE);

	return sDynamicMapInfo[id].mapSection;
}

enum OverworldWeather DynamicMap_GetWeather()
{
	enum DynamicMapID id = GetDynamicMapID(FALSE);

	// NOTE: This prevents a dynamic map from using rhh dynamic / variable weather. Coding a parralel support lane feels wasteful. If you want / need variable weather just do it via scripts on a case by case basis it will only come up half a dozen times....probably,.. CS 261222
	return sDynamicMapInfo[id].weather;
}

// ================================== //
// GLOBAL HELPERS
// ================================== //

// Adapted from old CheckDoMapPopupOnDynamicWarp() - see docs/old_dynamic_map_code.c
bool32 DynamicMap_ShouldMapNamePopup(mapsec_u8_t dest, mapsec_u16_t last)
{

    // DebugPrintf("DynamicMap_ShouldMapNamePopup()");
	
	// Default is don't show the popup so ONLY show in these specific cases
	// IE func is INCLUSIVE only add entries where you specifically want popups

	// This should be a blurb explaining if x,y are on dest or last
	s16 x = gSaveBlock1Ptr->pos.x;
	s16 y = gSaveBlock1Ptr->pos.y;
	errorf("x: %d, y: %d", x, y); // remove this after testing
	
	// Both dest and last are dynamic
	if (dest == MAPSEC_DYNAMIC && last == MAPSEC_DYNAMIC) {
		errorf("DynamicMap_ShouldMapNamePopup between two dynamic maps");

		return FALSE;
	}

	// Dest map is DYNAMIC / Handle warp into Dynamic Map
	else if (dest == MAPSEC_DYNAMIC) {

		//From Via Florea to Alba:
//		if (last == MAPSEC_VIA_FLOREA) {



		// default is don't show popup
		return FALSE;

	}

	// Previous map is DYNAMIC / Handle warp from Dynamic into normal map
	else if (last == MAPSEC_DYNAMIC) {
		
		// default is don't show popup
		return FALSE;
	}
	
	// Fail loudly because this should never happen
	else {
		errorf("Neither last -%d- nor dest -%d- are DYNAMIC OR they are equal", last, dest);
		return FALSE;
	}

	

}

// ================================== //
// MASTER DETERMINER
// ================================== //

enum DynamicMapID GetDynamicMapID(bool32 useWarpInfo) 
{
	s32 mapGroup, mapNum;
	s16 x, y;
    
	DebugPrintf("GetDynamicMapID()");

	// Should we use the current map, or the map we're warping to
	// BTW sWarpDestination is global data - grep for it! XD CS 261220
	
    if (useWarpInfo) {
		// We're warping to a dynamic map = use dest warp coords
        mapGroup = sWarpDestination.mapGroup;
        mapNum = sWarpDestination.mapNum;
		x = sWarpDestination.x;
		y = sWarpDestination.y;
    } else { 
		// We're already on or camera transitioning to a dynamic map 
		// So use player coords
		mapGroup = gSaveBlock1Ptr->location.mapGroup;
        mapNum   = gSaveBlock1Ptr->location.mapNum;	
		x = gSaveBlock1Ptr->pos.x;
		y = gSaveBlock1Ptr->pos.y;
    }

	// First fetch the actual map, then use xy coords to determine "SubMap"
	
	if (mapGroup == MAP_GROUP(MAP_ALBA) && mapNum == MAP_NUM(MAP_ALBA)) {
		return GetDynamicMapID_Alba(x, y);
	}

	// Fallback to DYNMAP_NONE to indicate something went wrong (fail loudly!)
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

