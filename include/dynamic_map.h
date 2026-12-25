#ifndef GUARD_DYNAMIC_MAP_H
#define GUARD_DYNAMIC_MAP_H

// Global Acessors
u16 DynamicMap_GetMusic(struct WarpData *warp);
mapsec_u16_t DynamicMap_GetMapSecId(void);
enum OverworldWeather DynamicMap_GetWeather(void);
u16 DyanmicMap_GetWildMonHeaderId(void);

// Global Helpers
bool32 DynamicMap_ShouldMapNamePopup(mapsec_u8_t dest, mapsec_u16_t last);
bool32 DynamicMap_ShouldMapNamePopupOnWarp(void);
bool32 DynamicMap_IsCurrMapDynamic();

#endif // GUARD_DYNAMIC_MAP_H
