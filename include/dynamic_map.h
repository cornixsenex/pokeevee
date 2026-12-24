#ifndef GUARD_DYNAMIC_MAP_H
#define GUARD_DYNAMIC_MAP_H

// Global Acessors
u16 DynamicMap_GetMusic(bool32 useWarpInfo);
mapsec_u16_t DynamicMap_GetMapSecId();
enum OverworldWeather DynamicMap_GetWeather();

// Global Helpers
bool32 DynamicMap_ShouldMapNamePopup(mapsec_u8_t dest, mapsec_u16_t last);
bool32 DynamicMap_ShouldMapNamePopupOnWarp();

#endif // GUARD_DYNAMIC_MAP_H
