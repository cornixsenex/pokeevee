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

struct DynamicMapData {
	u8 weather;
	u16 music;
	u32 mapSection;
};

// ================================== //
// STATIC FUNC DECLARATIONS //
// ================================== //

static enum DynamicMapID GetDynamicMapID(bool32 useWarpInfo);

// ================================== //
// STATIC FUNC INITIALIZATION  //
// ================================== //

static const struct DynamicMapData sDynamicMapInfo[DYNMAP_COUNT] = {

	// This indicates an error
	[DYNMAP_NONE] = {
		.weather    = WEATHER_SNOW,
		.music      = MUS_CANTINA,
		.mapSection = MAPSEC_DYNAMIC // NEED A NEW ERROR MAPSEC_!
	},
	
	[DYNMAP_VIA_FLOREA] = {
		.weather    = WEATHER_RAIN,
		.music      = MUS_ROUTE110,
		.mapSection = MAPSEC_VIA_FLOREA,
	},
	
	[DYNMAP_ALBA] = {
		.weather    = WEATHER_SUNNY,
		.music      = MUS_ROUTE119,
		.mapSection = MAPSEC_ALBA,
	},
};

// ================================== //
// FUNCTION DEFINITIONS  //
// ================================== //

enum DynamicMapID GetDynamicMapID(bool32 useWarpInfo) {
	s32 mapGroup, mapNum;
    
	DebugPrintf("GetDynamicMapID()");

    if (useWarpInfo)
    {
        mapGroup = sWarpDestination.mapGroup;
        mapNum = sWarpDestination.mapNum;
    }
    else {
        mapGroup = gSaveBlock1Ptr->location.mapGroup;
        mapNum   = gSaveBlock1Ptr->location.mapNum;	
    }

	//Determine the sub loc via actual map group et num + location (x, y)

	// Fallback to DYNMAP_NONE to indicate something went wrong (fail loudly!)
	return DYNMAP_NONE;

}


u16 DynamicMap_GetMusic(bool32 useWarpInfo)
{
	enum DynamicMapID id = GetDynamicMapID(useWarpInfo);

	return sDynamicMapInfo[id].music;

}
