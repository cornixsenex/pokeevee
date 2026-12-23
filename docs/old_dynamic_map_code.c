u32 DetermineDynamicMapsecValue(void) //CornixSenex Custom to accomodate custom dynamic maps 
{
	s32 mapGroup, mapNum;
	u32 n;
	//Determine which map 
	//then determine which "map" to return 
	
	mapGroup = gSaveBlock1Ptr->location.mapGroup;
	mapNum   = gSaveBlock1Ptr->location.mapNum;

	//Route3CS - Cove, Delta, River
	if (mapGroup == MAP_GROUP(MAP_ROUTE3CS) && mapNum == MAP_NUM(MAP_ROUTE3CS)) 
	{
		if (IsRoute3CSRiverDelta(FALSE))
			return MAPSEC_DELTA_DRACI;
		else //Everywhere else
			return MAPSEC_SINUS_CAMELUS;
	}
	//MareWWW - Mare Occidens or River Delta
	if (mapGroup == MAP_GROUP(MAP_MARE_WWW) && mapNum == MAP_NUM(MAP_MARE_WWW)) 
	{
		n = GetDynamicMapSec_MareWWW(FALSE);
		DebugPrintf("\nn: %d\n", n);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_MARE_OCCIDENS;
			case 2:
				return MAPSEC_DELTA_DRACI;
			case 3:
				return MAPSEC_ACTA_ECHONA;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Route17CS - 8 different locations :/
	if (mapGroup == MAP_GROUP(MAP_ROUTE17CS) && mapNum == MAP_NUM(MAP_ROUTE17CS))
	{
		n = GetDynamicMapSec_Route17CS(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_LACUS_DRACUS;
			case 2:
				return MAPSEC_LITUS_LACUS;
			case 3:
				return MAPSEC_DRACUS_SUPERIOR;
			case 4:
				return MAPSEC_DRACUS_INFERIOR;
			case 5:
				return MAPSEC_UPPER_EAST_DRAKE;
			case 6:
				return MAPSEC_LOWER_EAST_DRAKE;
			case 7:
				return MAPSEC_UPPER_WEST_DRAKE;
			case 8:
				return MAPSEC_LOWER_WEST_DRAKE;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Lake Ira - Laco, Shore, Salix
	if (mapGroup == MAP_GROUP(MAP_LAKE_IRA) && mapNum == MAP_NUM(MAP_LAKE_IRA))
	{
		n = GetDynamicMapSec_LakeIra(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_LACUS_DRACUS;
			case 2:
				return MAPSEC_LITUS_LACUS;
			case 3:
				return MAPSEC_SALIX;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//LakeIraSouth - Upper Draco West, Lower Draco West
	if (mapGroup == MAP_GROUP(MAP_LAKE_IRA_SOUTH) && mapNum == MAP_NUM(MAP_LAKE_IRA_SOUTH))
	{
		if (IsLakeIraSouthUpperDracoWest(FALSE))
			return MAPSEC_UPPER_WEST_DRAKE;
		else
			return MAPSEC_LOWER_WEST_DRAKE;
	}
	//SilvanWoodsN
	if (mapGroup == MAP_GROUP(MAP_SILVAN_WOODS_N) && mapNum == MAP_NUM(MAP_SILVAN_WOODS_N))
	{
		if (IsSilvanWoodsNUpperDracoEast(FALSE))
			return MAPSEC_UPPER_EAST_DRAKE;
		else 
			return MAPSEC_LOWER_EAST_DRAKE;
	}
	//Silvan Woods
	if (mapGroup == MAP_GROUP(MAP_SILVAN_WOODS) && mapNum == MAP_NUM(MAP_SILVAN_WOODS))
	{
		n = GetDynamicMapSec_SilvanWoods(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_SILVA;
			case 2:
				return MAPSEC_DRACUS_INFERIOR;
			case 3:
				return MAPSEC_SILVA_PROFUNDA;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS6
	if (mapGroup == MAP_GROUP(MAP_MARE_S6) && mapNum == MAP_NUM(MAP_MARE_S6))
	{
		n = GetDynamicMapSec_MareS6(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_ISLA_PINEA;
			case 2:
				return MAPSEC_MARE_OCCIDENS;
			case 3:
				return MAPSEC_MARE_TROPICUM;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareWW
	if (mapGroup == MAP_GROUP(MAP_MARE_WW) && mapNum == MAP_NUM(MAP_MARE_WW))
	{
		n = GetDynamicMapSec_MareWW(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_DELTA_DRACI;
			case 2:
				return MAPSEC_MARE_TROPICUM;
			case 3:
				return MAPSEC_ACTA_ECHONA;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//CityClara
	if (mapGroup == MAP_GROUP(MAP_CITY_CLARA) && mapNum == MAP_NUM(MAP_CITY_CLARA))
	{
		n = GetDynamicMapSec_CityClara(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_ACTA_ECHONA;
			case 2:
				return MAPSEC_SILVA;
			case 3:
				return MAPSEC_VIA_FIDELIUM;
			case 4:
				return MAPSEC_SINUS_CLARUS;
			case 5:
				return MAPSEC_CASTALIA;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareW
	if (mapGroup == MAP_GROUP(MAP_MARE_W) && mapNum == MAP_NUM(MAP_MARE_W))
	{
		n = GetDynamicMapSec_MareW(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_ACTA_ECHONA;
			case 2:
				return MAPSEC_MARE_INTERNUM;
			case 3:
				return MAPSEC_MARE_TRANQUILLUM;
			case 4:
				return MAPSEC_MARE_TROPICUM;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//SRoute18
	if (mapGroup == MAP_GROUP(MAP_SROUTE18) && mapNum == MAP_NUM(MAP_SROUTE18))
	{
		n = GetDynamicMapSec_SRoute18(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_SINUS_PACIFICUS;
			case 2:
				return MAPSEC_CASTRUM;
			case 3:
				return MAPSEC_SINUS_CLARUS;
			case 4:
				return MAPSEC_MARE_INTERNUM;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
    //MareS5 - Mare Tropicum or Acta Echona or Isla Pina
	if (mapGroup == MAP_GROUP(MAP_MARE_S5) && mapNum == MAP_NUM(MAP_MARE_S5)) 
	{
		n = GetDynamicMapSec_MareS5(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_MARE_TROPICUM;
			case 2:
				return MAPSEC_ACTA_ECHONA;
			case 3:
				return MAPSEC_ISLA_PINEA;
			case 4:
				return MAPSEC_SIRENUM_SCOPULI;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Route4CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE4CS) && mapNum == MAP_NUM(MAP_ROUTE4CS))
	{
		n = GetDynamicMapSec_Route4CS(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_VIA_FIDELIUM;
			case 2:
				return MAPSEC_VIA_LITORALIS;
			case 3:
				return MAPSEC_SINUS_PACIFICUS;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Route6CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE6CS) && mapNum == MAP_NUM(MAP_ROUTE6CS))
	{
		n = GetDynamicMapSec_Route6CS(FALSE);
		switch (n) {
			case 0:
				return MAPSEC_DYNAMIC;
			case 1:
				return MAPSEC_VIA_LITORALIS;
			case 2:
				return MAPSEC_VILLA_VIVARIA;
			case 3:
				return MAPSEC_SINUS_PACIFICUS;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Route7CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE7CS) && mapNum == MAP_NUM(MAP_ROUTE7CS))
	{
		n = GetDynamicMapSec_Route7CS(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_VIA_LITORALIS;
			case 2:
				return MAPSEC_MARE_INTERNUM;
			case 3:
				return MAPSEC_MONTES_VIGILIAE; 
			case 4:
				return MAPSEC_VILLA_VALLIS;
			case 5:
				return MAPSEC_SABINA_NOVA;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Route5CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE5CS) && mapNum == MAP_NUM(MAP_ROUTE5CS))
	{
		n = GetDynamicMapSec_Route5CS(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_VENATOR_MONS;
			case 2:
				return MAPSEC_VIA_LITORALIS;
			case 3:
				return MAPSEC_VILLA_VENATORUM; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Sanjo - Sabina Nova or Via Magna
	if (mapGroup == MAP_GROUP(MAP_SANJO) && mapNum == MAP_NUM(MAP_SANJO)) 
	{
		if (IsSanjoSabinaNova(FALSE))
			return MAPSEC_SABINA_NOVA;
		else 
			return MAPSEC_VIA_MAGNA;
	}
	//DoakTown - Robustica or Via Magna
	if (mapGroup == MAP_GROUP(MAP_DOAK_TOWN) && mapNum == MAP_NUM(MAP_DOAK_TOWN)) 
	{
		if (IsDoakTownRobustica(FALSE))
			return MAPSEC_ROBUSTICA;
		else 
			return MAPSEC_VIA_MAGNA;
	}
	//SRoute19 - Mare Internum or Montes Vigiliae
	if (mapGroup == MAP_GROUP(MAP_SROUTE19) && mapNum == MAP_NUM(MAP_SROUTE19)) 
	{
		if (IsSRoute19MareInternum(FALSE))
			return MAPSEC_MARE_INTERNUM;
		else 
			return MAPSEC_MONTES_VIGILIAE;
	}
    //Route9CS - Via Saxosa or Montes Vigiliae
	if (mapGroup == MAP_GROUP(MAP_ROUTE9CS) && mapNum == MAP_NUM(MAP_ROUTE9CS)) 
	{
		if (IsRoute9CSViaSaxosa(FALSE))
			return MAPSEC_VIA_SAXOSA;
		else 
			return MAPSEC_MONTES_VIGILIAE;
	}
	//Route16CS - Venator Mons or Cacnorum
	if (mapGroup == MAP_GROUP(MAP_ROUTE16CS) && mapNum == MAP_NUM(MAP_ROUTE16CS)) 
	{
		if (IsRoute16CSVenatorMons(FALSE))
			return MAPSEC_VENATOR_MONS;
		else 
			return MAPSEC_D_COLUMNARIS;
	}
	//Tucson - Deseret, Oasis, Via Magna
	if (mapGroup == MAP_GROUP(MAP_TUCSON) && mapNum == MAP_NUM(MAP_TUCSON))
	{
		n = GetDynamicMapSec_Tucson(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_VIA_MAGNA;
			case 2:
				return MAPSEC_OASIS;
			case 3:
				return MAPSEC_DESERET; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Pyramids - DCactorum or Vallis Pyramids
	if (mapGroup == MAP_GROUP(MAP_PYRAMIDS) && mapNum == MAP_NUM(MAP_PYRAMIDS)) 
	{
		if (IsPyramidsDCactorum(FALSE))
			return MAPSEC_D_CACTORUM;
		else 
			return MAPSEC_VALLIS_PYRAMIDIS;
	}	
	//Vegas - Peccatum or Via Magna
	if (mapGroup == MAP_GROUP(MAP_VEGAS) && mapNum == MAP_NUM(MAP_VEGAS)) 
	{
		n = GetDynamicMapSec_Vegas(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_PECCATUM;
			case 2:
				return MAPSEC_VIA_MAGNA;
			case 3:
				return MAPSEC_D_COLUMNARIS; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Elicius Beach - Via Saxosa, Tranquilitas, Montes Vigilliae, Acta Tranquilla, Mare Tranquilum
	if (mapGroup == MAP_GROUP(MAP_ELICIUS_BEACH) && mapNum == MAP_NUM(MAP_ELICIUS_BEACH)) 
	{
		n = GetDynamicMapSec_EliciusBeach(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_VIA_SAXOSA;
			case 2:
				return MAPSEC_TRANQUILLITAS;
			case 3:
				return MAPSEC_MONTES_VIGILIAE; 
			case 4:
				return MAPSEC_ACTA_TRANQUILLA; 
			case 5:
				return MAPSEC_MARE_TRANQUILLUM; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Route10CS - Tranquilitas, Acta Tranquilla, Mare Tranquilum
	if (mapGroup == MAP_GROUP(MAP_ROUTE10CS) && mapNum == MAP_NUM(MAP_ROUTE10CS)) 
	{
		n = GetDynamicMapSec_Route10CS(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_TRANQUILLITAS;
			case 2:
				return MAPSEC_ACTA_TRANQUILLA; 
			case 3:
				return MAPSEC_MARE_TRANQUILLUM; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//Route11 - Portus Urbis, Acta Tranquilla, Mare Tranquilum
	if (mapGroup == MAP_GROUP(MAP_ROUTE11CS) && mapNum == MAP_NUM(MAP_ROUTE11CS)) 
	{
		n = GetDynamicMapSec_Route11CS(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_PORTUS_URBIS;
			case 2:
				return MAPSEC_ACTA_TRANQUILLA; 
			case 3:
				return MAPSEC_MARE_TRANQUILLUM; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
    //PenninsulaE - Castrum or Mare Tranquillum
	if (mapGroup == MAP_GROUP(MAP_PENNINSULA_E) && mapNum == MAP_NUM(MAP_PENNINSULA_E)) 
	{
        if (IsPenninsulaECastrum(FALSE)) 
            return MAPSEC_CASTRUM;
        else
            return MAPSEC_MARE_TRANQUILLUM;
	}
	//Hippodrome
	if (mapGroup == MAP_GROUP(MAP_HIPPODROME) && mapNum == MAP_NUM(MAP_HIPPODROME)) 
	{
		//1: Villae Rusticae
		//2: Circus
		//3: Ilium
		//4: Urbia
		n = GetDynamicMapSec_Hippodrome(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_VILLAE_RUSTICAE;
			case 2:
				return MAPSEC_CIRCUS; 
			case 3:
				return MAPSEC_ILIUM; 
			case 4:
				return MAPSEC_URBIA; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
    //BikeMapE - Via Magna or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_BIKE_MAP_E) && mapNum == MAP_NUM(MAP_BIKE_MAP_E)) 
	{
        if (IsBikeMapEViaMagna(FALSE)) 
            return MAPSEC_VIA_MAGNA;
        else
            return MAPSEC_VILLAE_RUSTICAE;
	}
    //BikeMapW - Via Magna or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_BIKE_MAP_W) && mapNum == MAP_NUM(MAP_BIKE_MAP_W)) 
	{
        if (IsBikeMapWViaMagna(FALSE)) 
            return MAPSEC_VIA_MAGNA;
        else
            return MAPSEC_VILLAE_RUSTICAE;
	}
    //BikeRouteFarm - Via Magna or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_BIKE_ROUTE_FARM) && mapNum == MAP_NUM(MAP_BIKE_ROUTE_FARM)) 
	{
        if (IsBikeRouteFarmViaMagna(FALSE)) 
            return MAPSEC_VIA_MAGNA;
        else
            return MAPSEC_VILLAE_RUSTICAE;
	}
    //SanjoRockFiller - Sabina Nova or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_SANJO_ROCK_FILLER) && mapNum == MAP_NUM(MAP_SANJO_ROCK_FILLER)) 
	{
        if (IsSanjoRockFillerSabinaNova(FALSE)) 
            return MAPSEC_SABINA_NOVA;
        else
            return MAPSEC_VILLAE_RUSTICAE;
	}
	//GatoCityParkN - Thermae or Hortus Publicus 
	if (mapGroup == MAP_GROUP(MAP_GATO_CITY_PARK_N) && mapNum == MAP_NUM(MAP_GATO_CITY_PARK_N))
	{
        if (IsGatoCityParkNThermae(FALSE)) 
            return MAPSEC_THERMAE;
        else
            return MAPSEC_HORTUS_PUBLICUS;
	}
	//MareS4
	if (mapGroup == MAP_GROUP(MAP_MARE_S4) && mapNum == MAP_NUM(MAP_MARE_S4)) 
	{
        //1: Mare Tropicum
        //2: Mare Tranquillum
        //3: Mare Subtropicum
        //4: Isla Herba Bona
        //5: Isla Hesperia
        //6: Scylla Charybdis
		n = GetDynamicMapSec_MareS4(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_MARE_TROPICUM;
			case 2:
				return MAPSEC_MARE_TRANQUILLUM; 
			case 3:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 4:
				return MAPSEC_ISLA_HERBA_BONA; 
			case 5:
				return MAPSEC_ISLA_HESPERIA; 
			case 6:
				return MAPSEC_SCYLLA_CHARYBDIS; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS3
	if (mapGroup == MAP_GROUP(MAP_MARE_S3) && mapNum == MAP_NUM(MAP_MARE_S3)) 
	{
		//1: Mare Tranquillum
		//2: Mare Subtropicum
		//3: Isla Herba Bona
		n = GetDynamicMapSec_MareS3(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_MARE_TRANQUILLUM;
			case 2:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 3:
				return MAPSEC_ISLA_HERBA_BONA; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS2
	if (mapGroup == MAP_GROUP(MAP_MARE_S2) && mapNum == MAP_NUM(MAP_MARE_S2)) 
	{
		//1: Mare Tranquillum
		//2: Mare Mortuorum
		//3: Mare Subtropicum
		//4: Isla Herba Bona
		//5: Mortia
		n = GetDynamicMapSec_MareS2(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_MARE_TRANQUILLUM;
			case 2:
				return MAPSEC_MARE_MORTUORUM; 
			case 3:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 4:
				return MAPSEC_ISLA_HERBA_BONA; 
			case 5:
				return MAPSEC_MORTIA; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS1
	if (mapGroup == MAP_GROUP(MAP_MARE_S1) && mapNum == MAP_NUM(MAP_MARE_S1)) 
	{
		//1: Mortia
		//2: Mare Mortuorum
		n = GetDynamicMapSec_MareS1(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_MORTIA;
			case 2:
				return MAPSEC_MARE_MORTUORUM; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//BigIslandN
	if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_N) && mapNum == MAP_NUM(MAP_BIG_ISLAND_N)) 
	{
        //1: Mare Mortuorum
        //2: Mare Oriens
        //3: Mare Subtropicum
        //4: Isla Ignifera
		n = GetDynamicMapSec_BigIslandN(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_MARE_MORTUORUM;
			case 2:
				return MAPSEC_MARE_ORIENS; 
			case 3:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 4:
				return MAPSEC_ISLA_IGNIFERA; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//BigIslandS
	if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_S) && mapNum == MAP_NUM(MAP_BIG_ISLAND_S)) 
	{
        //1: Ignis Mons 
        //2: Isla Ignifera
        //3: Mare Subtropicum
        //4: Mare Oriens
		n = GetDynamicMapSec_BigIslandS(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_IGNIS_MONS;
			case 2:
				return MAPSEC_ISLA_IGNIFERA; 
			case 3:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 4:
				return MAPSEC_MARE_ORIENS; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//OceanPerimeterBigIslandS
	if (mapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER_BIG_ISALND_S) && mapNum == MAP_NUM(MAP_OCEAN_PERIMETER_BIG_ISALND_S)) 
	{
        //1: Isla Ignifera
        //2: Mare Subtropicum
        //3: Mare Oriens
		n = GetDynamicMapSec_OceanPerimeterBigIslandS(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_ISLA_IGNIFERA;
			case 2:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 3:
				return MAPSEC_MARE_ORIENS; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//BigIslandFillerW
	if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_FILLER_W) && mapNum == MAP_NUM(MAP_BIG_ISLAND_FILLER_W)) 
	{
        //1: Isla Ignifera
        //2: Mare Subtropicum
		n = GetDynamicMapSec_BigIslandFillerW(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_ISLA_IGNIFERA;
			case 2:
				return MAPSEC_MARE_SUBTROPICUM; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS7
	if (mapGroup == MAP_GROUP(MAP_MARE_S7) && mapNum == MAP_NUM(MAP_MARE_S7)) 
	{
		//1: Isla Ithaca
		//2: Mare Subtropicum - Default
		//3: Isla Herba Bona
		//4: Isla Arida
		//5: Isla Ignifera
		n = GetDynamicMapSec_MareS7(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_ISLA_ITHACA;
			case 2:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 3:
				return MAPSEC_ISLA_HERBA_BONA; 
			case 4:
				return MAPSEC_ISLA_ARIDA; 
			case 5:
				return MAPSEC_ISLA_IGNIFERA; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS8
	if (mapGroup == MAP_GROUP(MAP_MARE_S8) && mapNum == MAP_NUM(MAP_MARE_S8)) 
	{
        //1: Isla Ithaca
        //2: Mare Subtropicum
        //3: Mare Tropicum
        //4: Isla Hesperia
        //5: Isla Tropica
		//6: Isla Elenna
		n = GetDynamicMapSec_MareS8(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_ISLA_ITHACA;
			case 2:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 3:
				return MAPSEC_MARE_TROPICUM; 
			case 4:
				return MAPSEC_ISLA_HESPERIA; 
			case 5:
				return MAPSEC_ISLA_TROPICA; 
			case 6:
				return MAPSEC_ISLA_ELENNA; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS9
	if (mapGroup == MAP_GROUP(MAP_MARE_S9) && mapNum == MAP_NUM(MAP_MARE_S9)) 
	{
        //1: Isla Tropica
        //2: Mare Subtropicum
        //3: Mare Tropicum
        //4: Isla Hesperia
        //5: Tropicana
		n = GetDynamicMapSec_MareS9(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_ISLA_TROPICA;
			case 2:
				return MAPSEC_MARE_SUBTROPICUM; 
			case 3:
				return MAPSEC_MARE_TROPICUM; 
			case 4:
				return MAPSEC_ISLA_HESPERIA; 
			case 5:
				return MAPSEC_TROPICANA; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//MareS10
	if (mapGroup == MAP_GROUP(MAP_MARE_S10) && mapNum == MAP_NUM(MAP_MARE_S10)) 
	{
		//1 Isla Tropica
		//2 mare Occidens
		//3 Mare Tropicum
		//4 Isla Solata
		//5 Mare Subtropicum
		n = GetDynamicMapSec_MareS10(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_ISLA_TROPICA;
			case 2:
				return MAPSEC_MARE_OCCIDENS; 
			case 3:
				return MAPSEC_MARE_TROPICUM; 
			case 4:
				return MAPSEC_ISLA_SOLATA; 
			case 5:
				return MAPSEC_MARE_SUBTROPICUM;
			default:
				return MAPSEC_DYNAMIC;
		}
	}
	//OceanPerimeter2
	if (mapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER2) && mapNum == MAP_NUM(MAP_OCEAN_PERIMETER2)) 
	{
		//1 Mare Subtropicum
		//2 mare Occidens
		n = GetDynamicMapSec_OceanPerimeter2(FALSE);
		switch (n) {
			case 1:
				return MAPSEC_MARE_SUBTROPICUM;
			case 2:
				return MAPSEC_MARE_OCCIDENS; 
			default:
				return MAPSEC_DYNAMIC;
		}
	}
   
   //Other Maps Go Here
    

	//Default - Should never be reached
	else 
	{
		DebugPrintf("DetermineDynamicMapsecValue returning DEFAULT");
		return MAPSEC_DYNAMIC;
	}

}

// Cornix is deprecating this. This was for old game - new see DynamicMap_GetMusic() 261220
u16 GetDynamicMusic(bool32 useWarpInfo) 
{
	s32 mapGroup, mapNum;
	u32 n;
	//Determine which map 
	//then determine which "map" to return 

    if (useWarpInfo)
    {
        mapGroup = sWarpDestination.mapGroup;
        mapNum = sWarpDestination.mapNum;
    }
    else {
        mapGroup = gSaveBlock1Ptr->location.mapGroup;
        mapNum   = gSaveBlock1Ptr->location.mapNum;	
    }

    DebugPrintf("GetDynamicMusic()");
	
    //Route3CS - Cove, Delta, River
	if (mapGroup == MAP_GROUP(MAP_ROUTE3CS) && mapNum == MAP_NUM(MAP_ROUTE3CS)) 
	{
		//Delta Draci
		if (IsRoute3CSRiverDelta(useWarpInfo))
			return MUS_RG_ROUTE1;
		else //Sinus Camelus
			return MUS_ROUTE104;
	}
	//MareWWW - Mare Occidens or River Delta
	if (mapGroup == MAP_GROUP(MAP_MARE_WWW) && mapNum == MAP_NUM(MAP_MARE_WWW)) 
	{
		n = GetDynamicMapSec_MareWWW(useWarpInfo);
		switch (n) {
			case 0:
				return MUS_CANTINA;
			//Mare Occidens
			case 1:
				return MUS_LILYCOVE;
			//Delta Draci
			case 2:
				return MUS_RG_ROUTE1;
			//Acta Echona
			case 3:
				return MUS_RG_SS_ANNE;
			default:
				return MUS_CANTINA;
		}
	}
	//Route17CS - 8 different locations :/
	if (mapGroup == MAP_GROUP(MAP_ROUTE17CS) && mapNum == MAP_NUM(MAP_ROUTE17CS))
	{
		n = GetDynamicMapSec_Route17CS(useWarpInfo);
		switch (n) {
			//fallback
			case 0:
				return MUS_CANTINA;
			//Lacus Dracus
			case 1:
				return MUS_RG_SEVII_ROUTE;
			//Lake Shore
			case 2:
				return MUS_RG_SEVII_ROUTE;
			//River Superior
			case 3:
				return MUS_RG_SEVII_ROUTE;
			//River Inferior
			case 4:
				return MUS_RG_SEVII_ROUTE;
			//Drake
			case 5:
				return MUS_FOTM;
			//Drake
			case 6:
				return MUS_FOTM;
			//Drake
			case 7:
				return MUS_FOTM;
			//Drake
			case 8:
				return MUS_FOTM;
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//Lake Ira - Laco, Shore, Salix
	if (mapGroup == MAP_GROUP(MAP_LAKE_IRA) && mapNum == MAP_NUM(MAP_LAKE_IRA))
	{
		n = GetDynamicMapSec_LakeIra(useWarpInfo);
		switch (n) {
			//fallback
			case 0:
				return MUS_CANTINA;
			//Lake
			case 1:
				return MUS_RG_SEVII_ROUTE;
			//Lake Shore
			case 2:
				return MUS_RG_SEVII_ROUTE;
			//Salix
			case 3:
				return MUS_VERDANTURF;
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//Lake Ira South - Always just kashmir
	if (mapGroup == MAP_GROUP(MAP_LAKE_IRA_SOUTH) && mapNum == MAP_NUM(MAP_LAKE_IRA_SOUTH))
		return MUS_FOTM;
	//SilvanWoodsN always just Kashmir
	if (mapGroup == MAP_GROUP(MAP_SILVAN_WOODS_N) && mapNum == MAP_NUM(MAP_SILVAN_WOODS_N))
		return MUS_FOTM;
	//Silvan Woods
	if (mapGroup == MAP_GROUP(MAP_SILVAN_WOODS) && mapNum == MAP_NUM(MAP_SILVAN_WOODS))
	{
		n = GetDynamicMapSec_SilvanWoods(useWarpInfo);
		switch (n) {
			//fallback
			case 0:
				return MUS_CANTINA;
			//Silva
			case 1:
				return MUS_RG_VIRIDIAN_FOREST;
			//Draco Inferior
			case 2:
				return MUS_RG_SEVII_ROUTE;
			//Silva Profunda
			case 3:
				return MUS_RG_VIRIDIAN_FOREST;
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//MareS6
	if (mapGroup == MAP_GROUP(MAP_MARE_S6) && mapNum == MAP_NUM(MAP_MARE_S6))
	{
		n = GetDynamicMapSec_MareS6(useWarpInfo);
		switch (n) {
			//fallback
			case 0:
				return MUS_CANTINA;
			//Isla Pina
			case 1:
				return MUS_PETALBURG;
			//Mare Occidens
			case 2:
				return MUS_LILYCOVE;
			//Mare Tropicum
			case 3:
				return MUS_SURF;
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//MareWW
	if (mapGroup == MAP_GROUP(MAP_MARE_WW) && mapNum == MAP_NUM(MAP_MARE_WW))
	{
		n = GetDynamicMapSec_MareWW(useWarpInfo);
		switch (n) {
			//fallback
			case 0:
				return MUS_CANTINA;
			//Delta Draci
			case 1:
				return MUS_RG_ROUTE1;
			//Mare Tropicum
			case 2:
				return MUS_SURF;
			//Acta Echona
			case 3:
				return MUS_RG_SS_ANNE;
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//CityClara
	if (mapGroup == MAP_GROUP(MAP_CITY_CLARA) && mapNum == MAP_NUM(MAP_CITY_CLARA))
	{
		n = GetDynamicMapSec_CityClara(useWarpInfo);
		switch (n) {
			//fallback
			case 0:
				return MUS_CANTINA;
			//Acta Echona	
			case 1:
				return MUS_RG_SS_ANNE;
			//Silva
			case 2:
				return MUS_RG_VIRIDIAN_FOREST;
			//Via Fidelium
			case 3:
				return MUS_RG_ROUTE3;
			//Sinus Clarus
			case 4:
				return MUS_LILYCOVE_MUSEUM;
			//Castalia
			case 5:
				return MUS_BIRCH_LAB;
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//MareW
	if (mapGroup == MAP_GROUP(MAP_MARE_W) && mapNum == MAP_NUM(MAP_MARE_W))
	{
		n = GetDynamicMapSec_MareW(useWarpInfo);
		switch (n) {
			//Acta Echona
			case 1:
				return MUS_RG_SS_ANNE;
			//Mare Internum
			case 2:
				return MUS_ABANDONED_SHIP;
			//Mare Tranquillum
			case 3:
				return MUS_RG_SURF;
			//Mare Tropicum
			case 4:
				return MUS_SURF;
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//SRoute18
	if (mapGroup == MAP_GROUP(MAP_SROUTE18) && mapNum == MAP_NUM(MAP_SROUTE18))
	{
		n = GetDynamicMapSec_SRoute18(useWarpInfo);
		switch (n) {
            //1: Sinus Pacificus
            case 1:
                return MUS_RG_SS_ANNE;
            //2: Castrum
            case 2:
                return MUS_B_DOME_LOBBY;
            //3: Sinus Clarus
            case 3:
                return MUS_LILYCOVE_MUSEUM;
            //4: Mare Internum
            case 4:
                return MUS_DEWFORD;
        }
	}
    //MareS5 - Mare Tropicum or Acta Echona
	if (mapGroup == MAP_GROUP(MAP_MARE_S5) && mapNum == MAP_NUM(MAP_MARE_S5)) 
	{
		n = GetDynamicMapSec_MareS5(useWarpInfo);
		switch (n) {
			//Mare Tropicum
			case 1:
				return MUS_SURF;
			//Acta Echona
			case 2:
				return MUS_RG_SS_ANNE;
			//Isla Pina
			case 3:
				return MUS_PETALBURG;
			case 4:
				if (VarGet(VAR_ULYSSES_STATE) < 15) {
					return MUS_XXPLOSIVE;
				} else {
					return MUS_SURF;
				}
			//fallback
			default:
				return MUS_CANTINA;
		}
	}
	//Route4CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE4CS) && mapNum == MAP_NUM(MAP_ROUTE4CS))
	{
		n = GetDynamicMapSec_Route4CS(useWarpInfo);
		switch (n) {
            //Via Fidelium
			case 1:
				return MUS_RG_ROUTE3;
            //Via Litoralis
			case 2:
				return MUS_RG_ROUTE11;
            //Sinus Pacificus
			case 3:
				return MUS_RG_SS_ANNE;
            //Fallback
			default:
				return MUS_CANTINA;
		}
	}
	//Route6CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE6CS) && mapNum == MAP_NUM(MAP_ROUTE6CS))
	{
		n = GetDynamicMapSec_Route6CS(useWarpInfo);
		switch (n) {
            //Via Litoralis
			case 1:
				return MUS_RG_ROUTE11;
            //Villa Vivaria
			case 2:
				return MUS_CONTEST_WINNER;
            //Sinus Pacificus
			case 3:
				return MUS_RG_SS_ANNE;
            //Fallback
			default:
				return MUS_CANTINA;
		}
	}
	//Route7CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE7CS) && mapNum == MAP_NUM(MAP_ROUTE7CS))
	{
		n = GetDynamicMapSec_Route7CS(useWarpInfo);
		switch (n) {
            //Via Litoralis
			case 1:
				return MUS_RG_ROUTE11;
            //Mare Internum
			case 2:
				return MUS_DEWFORD;
		    //Montes Vigiliae
            case 3:
				return MUS_B_FRONTIER; 
            //Villla Vallis
			case 4:
				return MUS_RG_CINNABAR;
            //Sabina Nova
			case 5:
				return MUS_RG_SEVII_67;
			default:
				return MUS_CANTINA;
		}
	}
	//Route5CS
	if (mapGroup == MAP_GROUP(MAP_ROUTE5CS) && mapNum == MAP_NUM(MAP_ROUTE5CS))
	{
		n = GetDynamicMapSec_Route5CS(useWarpInfo);
		switch (n) {
			//Venator Mons
			case 1:
				return MUS_ROUTE110;
		    //Via Litoralis
			case 2:
				return MUS_RG_ROUTE11;
		    //Villa Venatorum
			case 3:
				return MUS_RG_VERMILLION; 
			default:
				return MUS_CANTINA;
		}
	}
	//Sanjo - Sabina Nova or Via Magna
	if (mapGroup == MAP_GROUP(MAP_SANJO) && mapNum == MAP_NUM(MAP_SANJO)) 
	{
		//Sabina Nova or Via Magna
		if (IsSanjoSabinaNova(useWarpInfo))
			return MUS_RG_SEVII_67;
		else 
			return MUS_RG_CYCLING;
	}
	//DoakTown - Robustica or Via Magna
	if (mapGroup == MAP_GROUP(MAP_DOAK_TOWN) && mapNum == MAP_NUM(MAP_DOAK_TOWN)) 
	{
		//Robustica or Via Magna
		if (IsDoakTownRobustica(useWarpInfo))
			return MUS_RG_PEWTER;
		else 
			return MUS_RG_CYCLING;
	}
	//SRoute19 - Mare Internum or Montes Vigiliae
	if (mapGroup == MAP_GROUP(MAP_SROUTE19) && mapNum == MAP_NUM(MAP_SROUTE19)) 
	{
		//Mare Internum or Montes Vigiliae
		if (IsSRoute19MareInternum(useWarpInfo))
			return MUS_DEWFORD;
		else 
			return MUS_B_FRONTIER;
	}
    //Route9CS - Via Saxosa or Montes Vigiliae
	if (mapGroup == MAP_GROUP(MAP_ROUTE9CS) && mapNum == MAP_NUM(MAP_ROUTE9CS)) 
	{
		if (IsRoute9CSViaSaxosa(useWarpInfo))
			return MUS_ROUTE119;
		else 
			return MUS_B_FRONTIER;
	}
	//Route16CS - Venator Mons or Cacnorum 
	if (mapGroup == MAP_GROUP(MAP_ROUTE16CS) && mapNum == MAP_NUM(MAP_ROUTE16CS)) 
	{
		if (IsRoute16CSVenatorMons(useWarpInfo))
			return MUS_ROUTE119;
		else 
			return MUS_DESERT;
	}
	//Tucson
	if (mapGroup == MAP_GROUP(MAP_TUCSON) && mapNum == MAP_NUM(MAP_TUCSON))
	{
		n = GetDynamicMapSec_Tucson(useWarpInfo);
		switch (n) {
			//Via Magna
			case 1:
				return MUS_RG_CYCLING;
		    //Oasis
			case 2:
				return MUS_LILYCOVE_MUSEUM;
		    //Deseret
			case 3:
				return MUS_RUSTBORO; 
			default:
				return MUS_CANTINA;
		}
	}
    //Pyramids - DCactorum or Vallis Pyramidis
	if (mapGroup == MAP_GROUP(MAP_PYRAMIDS) && mapNum == MAP_NUM(MAP_PYRAMIDS)) 
	{
		if (IsPyramidsDCactorum(useWarpInfo))
			return MUS_DESERT;
		else 
			return MUS_B_PYRAMID;
	}
	//Vegas - Peccatum or Via Magna
	if (mapGroup == MAP_GROUP(MAP_VEGAS) && mapNum == MAP_NUM(MAP_VEGAS)) 
	{
		n = GetDynamicMapSec_Vegas(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_Vegas returned: %d\n", n);
		switch (n) {
			//Peccatum
			case 1:
				return MUS_RG_GAME_CORNER;
		    //Via Magna
			case 2:
				return MUS_RG_CYCLING;
		    //D Columnaris
			case 3:
				return MUS_DESERT; 
			default:
				return MUS_CANTINA;
		}
	}
	//Elicius Beach - Via Saxosa, Tranquillitas, Montes Vigilliae, Acta Tranquilla, Mare Tranquillum
	if (mapGroup == MAP_GROUP(MAP_ELICIUS_BEACH) && mapNum == MAP_NUM(MAP_ELICIUS_BEACH)) 
	{
		n = GetDynamicMapSec_EliciusBeach(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_EliciusBeach returned: %d\n", n);
		switch (n) {
			//Via Saxosa
			case 1:
				return MUS_ROUTE119;
		    //Tranquillitas
			case 2:
				return MUS_RG_CELADON;
		    //Montes Vigilliae
			case 3:
				return MUS_B_FRONTIER; 
		    //Acta Tranquilla
			case 4:
				return MUS_OCEANIC_MUSEUM; 
		    //Mare Tranquillum
			case 5:
				return MUS_RG_SURF; 
			default:
				return MUS_CANTINA;
		}
    }
	//Route10CS - Tranquillitas, Acta Tranquilla, Mare Tranquillum
	if (mapGroup == MAP_GROUP(MAP_ROUTE10CS) && mapNum == MAP_NUM(MAP_ROUTE10CS)) 
	{
		n = GetDynamicMapSec_Route10CS(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_Route10CS returned: %d\n", n);
		switch (n) {
		    //Tranquillitas
			case 1:
				return MUS_RG_CELADON;
		    //Acta Tranquilla
			case 2:
				return MUS_OCEANIC_MUSEUM;
		    //Mare Tranquillum
			case 3:
				return MUS_RG_SURF; 
			default:
				return MUS_CANTINA;
		}
	}
	//Route11 - Portus Urbis, Acta Tranquilla, Mare Tranquillum
	if (mapGroup == MAP_GROUP(MAP_ROUTE11CS) && mapNum == MAP_NUM(MAP_ROUTE11CS)) 
	{
		n = GetDynamicMapSec_Route11CS(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_Route11CS returned: %d\n", n);
		switch (n) {
		    //Portus Urbis
			case 1:
				return MUS_RG_CELADON;
		    //Acta Tranquilla
			case 2:
				return MUS_OCEANIC_MUSEUM;
		    //Mare Tranquillum
			case 3:
				return MUS_RG_SURF; 
			default:
				return MUS_CANTINA;
		}
	}
    //PenninsulaE - Castrum or Mare Tranquillum
	if (mapGroup == MAP_GROUP(MAP_PENNINSULA_E) && mapNum == MAP_NUM(MAP_PENNINSULA_E)) 
	{
        if (IsPenninsulaECastrum(FALSE)) 
            return MUS_B_DOME_LOBBY;
        else
            return MUS_RG_SURF;
        
	}
	//Hippodrome
	if (mapGroup == MAP_GROUP(MAP_HIPPODROME) && mapNum == MAP_NUM(MAP_HIPPODROME)) 
	{
		//1: Villae Rusticae
		//2: Circus
		//3: Ilium
		//4: Urbia
		n = GetDynamicMapSec_Hippodrome(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_Hippodrome returned: %d\n", n);
		switch (n) {
		    //Villae Rusticae
			case 1:
				return MUS_RG_ROUTE1;
		    //Circus
			case 2:
				return MUS_TRICK_HOUSE;
		    //Ilium
			case 3:
				return MUS_GSC_ROUTE38; 
			//Urbia
			case 4:
				return MUS_CALIFORNIA_LOVE; 
			default:
				return MUS_CANTINA;
		}
	}
    //BikeMapE - Via Magna or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_BIKE_MAP_E) && mapNum == MAP_NUM(MAP_BIKE_MAP_E)) 
	{
        if (IsBikeMapEViaMagna(FALSE)) 
            return MUS_RG_CYCLING;
        else
            return MUS_RG_ROUTE1;
	}
    //BikeMapW - Via Magna or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_BIKE_MAP_W) && mapNum == MAP_NUM(MAP_BIKE_MAP_W)) 
	{
        if (IsBikeMapWViaMagna(FALSE)) 
            return MUS_RG_CYCLING;
        else
            return MUS_RG_ROUTE1;
	}
    //BikeRouteFarm - Via Magna or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_BIKE_ROUTE_FARM) && mapNum == MAP_NUM(MAP_BIKE_ROUTE_FARM)) 
	{
        if (IsBikeRouteFarmViaMagna(FALSE)) 
            return MUS_RG_CYCLING;
        else
            return MUS_RG_ROUTE1;
	}
    //SanjoRockFiller - Sabina Nova or Villae Rusticae
	if (mapGroup == MAP_GROUP(MAP_SANJO_ROCK_FILLER) && mapNum == MAP_NUM(MAP_SANJO_ROCK_FILLER)) 
	{
        if (IsSanjoRockFillerSabinaNova(FALSE)) 
            return MUS_RG_SEVII_67;
        else
            return MUS_RG_ROUTE1;
	}
	//GatoCityParkN - Thermae or Hortus Publicus
	if (mapGroup == MAP_GROUP(MAP_GATO_CITY_PARK_N) && mapNum == MAP_NUM(MAP_GATO_CITY_PARK_N))
	{
        if (IsGatoCityParkNThermae(FALSE)) 
            return MUS_FOTM;
        else
            return MUS_XXPLOSIVE;
	}
	//MareS4
	if (mapGroup == MAP_GROUP(MAP_MARE_S4) && mapNum == MAP_NUM(MAP_MARE_S4)) 
	{
        //1: Mare Tropicum
        //2: Mare Tranquillum
        //3: Mare Subtropicum
        //4: Isla Herba Bona
        //5: Isla Hesperia
        //6: Scylla Charybdis
		n = GetDynamicMapSec_MareS4(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS4 returned: %d\n", n);
		switch (n) {
		    //Mare Tropicum
			case 1:
				return MUS_SURF;
		    //Mare Tranquillum
			case 2:
				return MUS_RG_SURF;
		    //Mare Subtropicum
			case 3:
				return MUS_LILYCOVE; 
			//Isla Herba Bona
			case 4:
				return MUS_FALLARBOR; 
			//Isla Hesperia
			case 5:
				return MUS_SOOTOPOLIS; 
			//Scylla Charybdis
			case 6:
				return MUS_SEALED_CHAMBER; 
			default:
				return MUS_CANTINA;
		}
	}
	//MareS3
	if (mapGroup == MAP_GROUP(MAP_MARE_S3) && mapNum == MAP_NUM(MAP_MARE_S3)) 
	{
        //1: Mare Tranquillum
        //2: Mare Subtropicum
        //3: Isla Herba Bona
		n = GetDynamicMapSec_MareS3(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS3 returned: %d\n", n);
		switch (n) {
		    //Mare Tranquillum
			case 1:
				return MUS_RG_SURF;
		    //Mare Subtropicum
			case 2:
				return MUS_LILYCOVE;
		    //Isla Herba Bona
			case 3:
				return MUS_FALLARBOR; 
			default:
				return MUS_CANTINA;
		}
	}
	//MareS2
	if (mapGroup == MAP_GROUP(MAP_MARE_S2) && mapNum == MAP_NUM(MAP_MARE_S2)) 
	{
		//1: Mare Tranquillum
		//2: Mare Mortuorum
		//3: Mare Subtropicum
		//4: Isla Herba Bona
		//5: Mortia
		n = GetDynamicMapSec_MareS2(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS2 returned: %d\n", n);
		switch (n) {
		    //Mare Tranquillum
			case 1:
				return MUS_RG_SURF;
		    //Mare Mortuorum
			case 2:
				return MUS_RG_POKE_TOWER;
		    //Mare Subtropicum
			case 3:
				return MUS_LILYCOVE; 
		    //Isla Herba Bona
			case 4:
				return MUS_FALLARBOR; 
		    //Mortia
			case 5:
				return MUS_RG_LAVENDER; 
			default:
				return MUS_CANTINA;
		}
	}
	//MareS1
	if (mapGroup == MAP_GROUP(MAP_MARE_S1) && mapNum == MAP_NUM(MAP_MARE_S1)) 
	{
		//1: Mortia 
		//2: Mare Mortuorum
		n = GetDynamicMapSec_MareS1(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS1 returned: %d\n", n);
		switch (n) {
		    //Mortia 
			case 1:
				return MUS_RG_LAVENDER;
		    //Mare Mortuorum
			case 2:
				return MUS_RG_POKE_TOWER;
			default:
				return MUS_CANTINA;
		}
	}
	//BigIslandN
	if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_N) && mapNum == MAP_NUM(MAP_BIG_ISLAND_N)) 
	{
        //1: Mare Mortuorum
        //2: Mare Oriens
        //3: Mare Subtropicum
        //4: Isla Ignifera
		n = GetDynamicMapSec_BigIslandN(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_BigIslandN returned: %d\n", n);
		switch (n) {
		    //Mare Mortuorum
			case 1:
				return MUS_RG_POKE_TOWER;
		    //Mare Oriens
			case 2:
				return MUS_SEALED_CHAMBER;
		    //Mare Subtropicum
			case 3:
				return MUS_LILYCOVE;
		    //Isla Ignifera
			case 4:
				return MUS_FOTM;
			default:
				return MUS_CANTINA;
		}
	}
	//BigIslandS
	if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_S) && mapNum == MAP_NUM(MAP_BIG_ISLAND_S)) 
	{
        //1: Ignis Mons
        //2: Isla Ignifera 
        //3: Mare Subtropicum
        //4: Mare Oriens
		n = GetDynamicMapSec_BigIslandS(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_BigIslandS returned: %d\n", n);
		switch (n) {
		    //Ignis Mons
			case 1:
				return MUS_FOTM;
		    //Isla Ignifera
			case 2:
				return MUS_FOTM;
		    //Mare Subtropicum
			case 3:
				return MUS_LILYCOVE;
		    //Mare Oriens
			case 4:
				return MUS_SEALED_CHAMBER;
			default:
				return MUS_CANTINA;
		}
	}
	//OceanPerimeterBigIslandS
	if (mapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER_BIG_ISALND_S) && mapNum == MAP_NUM(MAP_OCEAN_PERIMETER_BIG_ISALND_S)) 
	{
        //1: Isla Ignifera
        //2: Mare Subtropicum 
        //3: Mare Oriens
		n = GetDynamicMapSec_OceanPerimeterBigIslandS(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_OceanPerimeterBigIslandS returned: %d\n", n);
		switch (n) {
		    //Isla Ignifera
			case 1:
				return MUS_FOTM;
		    //Mare Subtropicum
			case 2:
				return MUS_LILYCOVE;
		    //Mare Oriens
			case 3:
				return MUS_SEALED_CHAMBER;
			default:
				return MUS_CANTINA;
		}
    }
	//BigIslandFillerW
	if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_FILLER_W) && mapNum == MAP_NUM(MAP_BIG_ISLAND_FILLER_W)) 
	{
        //1: Isla Ignifera
        //2: Mare Subtropicum 
		n = GetDynamicMapSec_BigIslandFillerW(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_BigIslandFillerW returned: %d\n", n);
		switch (n) {
		    //Isla Ignifera
			case 1:
				return MUS_FOTM;
		    //Mare Subtropicum
			case 2:
				return MUS_LILYCOVE;
			default:
				return MUS_CANTINA;
		}
    }
	//MareS7
	if (mapGroup == MAP_GROUP(MAP_MARE_S7) && mapNum == MAP_NUM(MAP_MARE_S7)) 
	{
		//1: Isla Ithaca
		//2: Mare Subtropicum - Default
		//3: Isla Herba Bona
		//4: Isla Arida
		//5: Isla Ignifera
		n = GetDynamicMapSec_MareS7(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS7 returned: %d\n", n);
		switch (n) {
		    //Isla Ithaca
			case 1:
				return MUS_FORTREE;
		    //Mare Subtropicum
			case 2:
				return MUS_LILYCOVE;
		    //Isla Herba Bona
			case 3:
				return MUS_FALLARBOR;
		    //Isla Arida
			case 4:
				return MUS_ROUTE113;
		    //Isla Ignifera
			case 5:
				return MUS_FOTM;
			default:
				return MUS_CANTINA;
		}
    }
	//MareS8
	if (mapGroup == MAP_GROUP(MAP_MARE_S8) && mapNum == MAP_NUM(MAP_MARE_S8)) 
	{
        //1: Isla Ithaca
        //2: Mare Subtropicum
        //3: Mare Tropicum
        //4: Isla Hesperia
        //5: Isla Tropica
        //6: Isla Elenna 
		n = GetDynamicMapSec_MareS8(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS8 returned: %d\n", n);
		switch (n) {
		    //Isla Ithaca
			case 1:
				return MUS_FORTREE;
		    //Mare Subtropicum
			case 2:
				return MUS_LILYCOVE;
		    //Mare Tropicum
			case 3:
				return MUS_SURF;
		    //Isla Hesperia
			case 4:
				return MUS_SOOTOPOLIS;
		    //Isla Tropica
			case 5:
				return MUS_RG_FUCHSIA;
			//Isla Elenna
			case 6:
				return MUS_ROUTE120;
			default:
				return MUS_CANTINA;
		}
    }
	//MareS9
	if (mapGroup == MAP_GROUP(MAP_MARE_S9) && mapNum == MAP_NUM(MAP_MARE_S9)) 
	{
        //1: Isla Tropica
        //2: Mare Subtropicum
        //3: Mare Tropicum
        //4: Isla Hesperia
        //5: Tropicana
		n = GetDynamicMapSec_MareS9(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS9 returned: %d\n", n);
		switch (n) {
		    //Isla Tropica
			case 1:
				return MUS_RG_FUCHSIA;
		    //Mare Subtropicum
			case 2:
				return MUS_LILYCOVE;
		    //Mare Tropicum
			case 3:
				return MUS_SURF;
		    //Isla Hesperia
			case 4:
				return MUS_SOOTOPOLIS;
		    //Tropicana
			case 5:
				return MUS_SLATEPORT;
			default:
				return MUS_CANTINA;
		}
    }
	//MareS10
	if (mapGroup == MAP_GROUP(MAP_MARE_S10) && mapNum == MAP_NUM(MAP_MARE_S10)) 
	{
		//1 Isla Tropica
		//2 mare Occidens
		//3 Mare Tropicum
		//4 Isla Solata
		//5 Mare Subtropicum
		n = GetDynamicMapSec_MareS10(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_MareS10 returned: %d\n", n);
		switch (n) {
		    //Isla Tropica
			case 1:
				return MUS_RG_FUCHSIA;
		    //Mare Occidens
			case 2:
				return MUS_ABANDONED_SHIP;
		    //Mare Tropicum
			case 3:
				return MUS_SURF;
		    //Isla Solata
			case 4:
				return MUS_RG_SEVII_ROUTE;
		    //Mare Subtropicum
			case 5:
				return MUS_LILYCOVE;
			default:
				return MUS_CANTINA;
		}
    }
	//OceanPerimeter2
	if (mapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER2) && mapNum == MAP_NUM(MAP_OCEAN_PERIMETER2)) 
	{
		//1 Mare Subtropicum
		//2 mare Occidens
		n = GetDynamicMapSec_OceanPerimeter2(useWarpInfo);
		DebugPrintf("GetDynamicMapSec_OceanPerimeter2 returned: %d\n", n);
		switch (n) {
		    //Mare Subtropicum
			case 1:
				return MUS_LILYCOVE;
		    //Mare Occidens
			case 2:
				return MUS_ABANDONED_SHIP;
			default:
				return MUS_CANTINA;
		}
    }


	//Default SHOULD NEVER BE REACHED
	else 
    {
        DebugPrintf("Dynamic Music returning DEFAULT!");
		return MUS_CANTINA;
    }

}

bool32 CheckDoMapPopupOnDynamicWarp(u8 destMapSection, u16 lastMapSection)
{
	//List is INCLUSIVE as in default is don't show the popup ONLY show in these specific cases
    DebugPrintf("CheckDoMapPopupOnDynamicWarp()");


	//Dest Map is Dynamic - Handle exit to Dynamic
	if (destMapSection == MAPSEC_DYNAMIC)
	{
		if (lastMapSection == MAPSEC_PALATIUM_FELIX  ||    // Exit Palatium Felix to dynamic Peccatum
			lastMapSection == MAPSEC_HARENAE_AUREAE  ||    // Exit Harenae Aureae to dynamic peccatum
			lastMapSection == MAPSEC_VIA_POSTERIOR   ||    // Exit Rock Tunell to Route5 / Route16
            lastMapSection == MAPSEC_PUTEUS_OBSCURUS ||    // Exit Dark Cave onto Via Saxosa = dynamic Route9CS
            lastMapSection == MAPSEC_POWER_PLANT     ||    // Exit Power Plant to dynamic Vegas
            lastMapSection == MAPSEC_AEDES_SUB_MONTE ||    // Exit Aedes Sub Monte to Ignis Mons
            lastMapSection == MAPSEC_AEDES_TRIVIS    ||    // Exit Aedes Sub Monte to Ignis Mons
            lastMapSection == MAPSEC_AEDES_AQUA      ||    // Exit Aedes Sub Monte to Ignis Mons
            lastMapSection == MAPSEC_AEDES_TERRA     ||    // Exit Aedes Sub Monte to Ignis Mons
            lastMapSection == MAPSEC_AEDES_LUX       ||    // Exit Aedes Sub Monte to Ignis Mons
            lastMapSection == MAPSEC_CAVERNA_CAMELA  ||    // Exit Caverna Camela to Sinus Camelus 
			lastMapSection == MAPSEC_VIA_MAGNA             // Exit Terminal (only place with header == VM & warp) 
		   )
			return TRUE;
		else
			return FALSE;
	}
	//Last Map is Dynamic - Handle exit from Dynamic
	else if (lastMapSection == MAPSEC_DYNAMIC)
	{
		if (destMapSection == MAPSEC_PALATIUM_FELIX  || //Enter Palatium Felix from dynamic Peccatuma
            destMapSection == MAPSEC_VIA_POSTERIOR   || // Enter Rock Tunell from Route 5 / 16
            destMapSection == MAPSEC_PUTEUS_OBSCURUS || // Enter Dark Cave from dynamic Via Saxosa
            destMapSection == MAPSEC_POWER_PLANT     || //Enter Power plant from dynamic vegas
            destMapSection == MAPSEC_AEDES_SUB_MONTE || //Enter Aedes Sub Monte from Ignis Mons 
            destMapSection == MAPSEC_AEDES_TRIVIS    || //Enter Aedes Sub Monte from Ignis Mons 
            destMapSection == MAPSEC_AEDES_AQUA      || //Enter Aedes Sub Monte from Ignis Mons 
            destMapSection == MAPSEC_AEDES_TERRA     || //Enter Aedes Sub Monte from Ignis Mons 
            destMapSection == MAPSEC_AEDES_LUX       || //Enter Aedes Sub Monte from Ignis Mons 
            destMapSection == MAPSEC_CAVERNA_CAMELA  || //Enter Caverna Camela from Sinus Camelus
			destMapSection == MAPSEC_HARENAE_AUREAE    //Enter Harenae Aurea from dynamic Peccatum
		   )
			return TRUE;
		else
			return FALSE;
	}
	//fallback - should never be reached
	else {
		DebugPrintf("BIG ERROR dest and last not DYNAMIC in CheckDoMapPopupOnDynamicWarp");
		return FALSE;
	}
}

// OLD FUNC - removed
// TODO: probably needs a better name
u8 *GetMapNameGeneric(u8 *dest, mapsec_u16_t mapSecId)
{
	s32 mapGroup, mapNum;
	u32 n;

	mapGroup = gSaveBlock1Ptr->location.mapGroup;
	mapNum   = gSaveBlock1Ptr->location.mapNum;
    switch (mapSecId)
    {
    case MAPSEC_DYNAMIC:
		//Route3CS - Cove, Delta, River
		if (mapGroup == MAP_GROUP(MAP_ROUTE3CS) && mapNum == MAP_NUM(MAP_ROUTE3CS)) 
		{
			if (IsRoute3CSRiverDelta(FALSE))
				return StringCopy(dest, COMPOUND_STRING("DELTA DRACI"));
			else  // Default part of map => Cove
				return StringCopy(dest, COMPOUND_STRING("SINVS CAMELVS"));
		}
		//MareWWW - Mare Occidens or River Delta
		if (mapGroup == MAP_GROUP(MAP_MARE_WWW) && mapNum == MAP_NUM(MAP_MARE_WWW))
		{
			n = GetDynamicMapSec_MareWWW(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MARE OCCIDENS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("DELTA DRACI"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("ACTA ECHONA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}

		}
		//Route17CS
		if (mapGroup == MAP_GROUP(MAP_ROUTE17CS) && mapNum == MAP_NUM(MAP_ROUTE17CS))
		{
			n = GetDynamicMapSec_Route17CS(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("LACVS DRACVS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("LITVS LACVS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("DRACVS SVPERIOR"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("DRACVS INFERIOR"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("UPPER EAST DRAKE"));
				case 6:
					return StringCopy(dest, COMPOUND_STRING("LOWER EAST DRAKE"));
				case 7:
					return StringCopy(dest, COMPOUND_STRING("UPPER WEST DRAKE"));
				case 8:
					return StringCopy(dest, COMPOUND_STRING("LOWER WEST DRAKE"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//Lake Ira
		if (mapGroup == MAP_GROUP(MAP_LAKE_IRA) && mapNum == MAP_NUM(MAP_LAKE_IRA))
		{
			n = GetDynamicMapSec_LakeIra(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("LACVS DRACVS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("LITVS LACVS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("SALIX"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//Lake Ira South
		if (mapGroup == MAP_GROUP(MAP_LAKE_IRA_SOUTH) && mapNum == MAP_NUM(MAP_LAKE_IRA_SOUTH)) 	
		{
			if (IsLakeIraSouthUpperDracoWest(FALSE))
				return StringCopy(dest, COMPOUND_STRING("UPPER WEST DRAKE"));
			else  // Default part of map => Cove
				return StringCopy(dest, COMPOUND_STRING("LOWER WEST DRAKE"));
		}

		//Silvan Woods N
		if (mapGroup == MAP_GROUP(MAP_SILVAN_WOODS_N) && mapNum == MAP_NUM(MAP_SILVAN_WOODS_N)) 	
		{		
			if (IsSilvanWoodsNUpperDracoEast(FALSE))
				return StringCopy(dest, COMPOUND_STRING("UPPER EAST DRAKE"));
			else  // Default part of map => Cove
				return StringCopy(dest, COMPOUND_STRING("LOWER EAST DRAKE"));
		}
		//Silvan Woods
		if (mapGroup == MAP_GROUP(MAP_SILVAN_WOODS) && mapNum == MAP_NUM(MAP_SILVAN_WOODS))
		{
			n = GetDynamicMapSec_SilvanWoods(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("SILVA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("DRACVS INFERIOR"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("SILVA PROFVNDA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//MareS6
		if (mapGroup == MAP_GROUP(MAP_MARE_S6) && mapNum == MAP_NUM(MAP_MARE_S6))
		{
			n = GetDynamicMapSec_MareS6(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ISLA PINEA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE OCCIDENS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ACTA ECHONA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//MareWW
		if (mapGroup == MAP_GROUP(MAP_MARE_WW) && mapNum == MAP_NUM(MAP_MARE_WW))
		{
			n = GetDynamicMapSec_MareWW(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("DELTA DRACI"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("ACTA ECHONA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//City Clara
		if (mapGroup == MAP_GROUP(MAP_CITY_CLARA) && mapNum == MAP_NUM(MAP_CITY_CLARA))
		{
			n = GetDynamicMapSec_CityClara(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ACTA ECHONA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("SILVA"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("VIA FIDELIVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("SINVS CLARVS"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("CASTALIA"));
				case 6:
					return StringCopy(dest, COMPOUND_STRING("DELTA DRACI"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//MareW
		if (mapGroup == MAP_GROUP(MAP_MARE_W) && mapNum == MAP_NUM(MAP_MARE_W))
		{
			n = GetDynamicMapSec_MareW(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ACTA ECHONA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE INTERNVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//SRoute18
		if (mapGroup == MAP_GROUP(MAP_SROUTE18) && mapNum == MAP_NUM(MAP_SROUTE18))
		{
			n = GetDynamicMapSec_SRoute18(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("SINVS PACIFICVS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("CASTRVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("SINVS CLARVS"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("MARE INTERNVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
        //MareS5
		if (mapGroup == MAP_GROUP(MAP_MARE_S5) && mapNum == MAP_NUM(MAP_MARE_S5))
		{
			n = GetDynamicMapSec_MareS5(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("ACTA ECHONA"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("ISLA PINEA"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("SIRENVM SCOPVLI"));
				default:
					return StringCopy(dest, gText_Ferry);
            }
        }
		//Route4CS
		if (mapGroup == MAP_GROUP(MAP_ROUTE4CS) && mapNum == MAP_NUM(MAP_ROUTE4CS))
		{
			n = GetDynamicMapSec_Route4CS(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("VIA FIDELIVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("VIA LITORALIS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("SINVS PACIFICVS"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//Route6CS
		if (mapGroup == MAP_GROUP(MAP_ROUTE6CS) && mapNum == MAP_NUM(MAP_ROUTE6CS))
		{
			n = GetDynamicMapSec_Route6CS(FALSE);
			switch (n)
			{
				case 0:
					return StringCopy(dest, gText_Ferry);
				case 1:
					return StringCopy(dest, COMPOUND_STRING("VIA LITORALIS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("VILLA VIVARIA"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("SINVS PACIFICVS"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//Route7CS
		if (mapGroup == MAP_GROUP(MAP_ROUTE7CS) && mapNum == MAP_NUM(MAP_ROUTE7CS))
		{
			n = GetDynamicMapSec_Route7CS(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("VIA LITORALIS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE INTERNVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MONTES VIGILIAE"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("VILLA VALLIS"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("SABINA NOVA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//Route5CS
		if (mapGroup == MAP_GROUP(MAP_ROUTE5CS) && mapNum == MAP_NUM(MAP_ROUTE5CS))
		{
			n = GetDynamicMapSec_Route5CS(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("VENATOR MONS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("VIA LITORALIS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("VILLA VENATORVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
	  	//Sanjo
		if (mapGroup == MAP_GROUP(MAP_SANJO) && mapNum == MAP_NUM(MAP_SANJO))
		{
			if (IsSanjoSabinaNova(FALSE))
                return StringCopy(dest, COMPOUND_STRING("SABINA NOVA"));
            else
                return StringCopy(dest, COMPOUND_STRING("VIA MAGNA"));
        }
		//Doak Town
		if (mapGroup == MAP_GROUP(MAP_DOAK_TOWN) && mapNum == MAP_NUM(MAP_DOAK_TOWN))
		{
			if (IsDoakTownRobustica(FALSE))
                return StringCopy(dest, COMPOUND_STRING("ROBVSTICA"));
            else
                return StringCopy(dest, COMPOUND_STRING("VIA MAGNA"));
        }
		//SRoute19 - Mare Internum or Montes Vigiliae
		if (mapGroup == MAP_GROUP(MAP_SROUTE19) && mapNum == MAP_NUM(MAP_SROUTE19))
		{
			if (IsSRoute19MareInternum(FALSE))
                return StringCopy(dest, COMPOUND_STRING("MARE INTERNVM"));
            else
                return StringCopy(dest, COMPOUND_STRING("MONTES VIGILIAE"));
        }
        //Route9CS - Via Saxosa or Montes Vigiliae
		if (mapGroup == MAP_GROUP(MAP_ROUTE9CS) && mapNum == MAP_NUM(MAP_ROUTE9CS))
        {
            if (IsRoute9CSViaSaxosa(FALSE))
                return StringCopy(dest, COMPOUND_STRING("VIA SAXOSA"));
            else
                return StringCopy(dest, COMPOUND_STRING("MONTES VIGILIAE"));
        }
		//Route16CS - Venator Mons or D. Columnaris 
		if (mapGroup == MAP_GROUP(MAP_ROUTE16CS) && mapNum == MAP_NUM(MAP_ROUTE16CS))
        {
            if (IsRoute16CSVenatorMons(FALSE))
                return StringCopy(dest, COMPOUND_STRING("VENATOR MONS"));
            else
                return StringCopy(dest, COMPOUND_STRING("D. COLVMNARIS"));
        }
		//Tucson - Via Magna, Oasis, Deseret
		if (mapGroup == MAP_GROUP(MAP_TUCSON) && mapNum == MAP_NUM(MAP_TUCSON))
		{
			n = GetDynamicMapSec_Tucson(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("VIA MAGNA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("OASIS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("DESERET"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
		}
		//Pyramids - D Cactorum or Vallis Pyramidis 
		if (mapGroup == MAP_GROUP(MAP_PYRAMIDS) && mapNum == MAP_NUM(MAP_PYRAMIDS))
        {
            if (IsPyramidsDCactorum(FALSE))
                return StringCopy(dest, COMPOUND_STRING("D. CACTORVM"));
            else
                return StringCopy(dest, COMPOUND_STRING("VALLIS PYRAMIDIS"));
        }
		//Vegas - Peccatum or Via Magna
		if (mapGroup == MAP_GROUP(MAP_VEGAS) && mapNum == MAP_NUM(MAP_VEGAS))
        {
			n = GetDynamicMapSec_Vegas(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("PECCATVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("VIA MAGNA"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("D. COLVMNARIS"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
        //Elicius Beach - Via Saxosa, Tranquillitas, Montes Vigilliae, Acta Tranquilla, Mare Tranquillum
		if (mapGroup == MAP_GROUP(MAP_ELICIUS_BEACH) && mapNum == MAP_NUM(MAP_ELICIUS_BEACH))
        {
			n = GetDynamicMapSec_EliciusBeach(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("VIA SAXOSA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("TRANQVILLITAS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MONTES VIGILIAE"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ACTA TRANQVILLA"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
        //Route10CS - Tranquillitas, Acta Tranquilla, Mare Tranquillum
		if (mapGroup == MAP_GROUP(MAP_ROUTE10CS) && mapNum == MAP_NUM(MAP_ROUTE10CS))
        {
			n = GetDynamicMapSec_Route10CS(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("TRANQVILLITAS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("ACTA TRANQVILLA"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//Route11CS - Portus Urbis, Acta Tranquilla, Mare Tranquillum
		if (mapGroup == MAP_GROUP(MAP_ROUTE11CS) && mapNum == MAP_NUM(MAP_ROUTE11CS))
        {
			n = GetDynamicMapSec_Route11CS(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("PORTVS VRBIS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("ACTA TRANQVILLA"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//PenninsulaE - Castrum or Mare Tranquillum 
		if (mapGroup == MAP_GROUP(MAP_PENNINSULA_E) && mapNum == MAP_NUM(MAP_PENNINSULA_E))
        {
            if (IsPenninsulaECastrum(FALSE))
                return StringCopy(dest, COMPOUND_STRING("CASTRVM"));
            else
                return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
        }
		//Hippodrome 
		if (mapGroup == MAP_GROUP(MAP_HIPPODROME) && mapNum == MAP_NUM(MAP_HIPPODROME))
        {
			//1: Villae Rusticae
			//2: Circus
			//3: Ilium
			//4: Urbia
			n = GetDynamicMapSec_Hippodrome(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("VILLAE RVSTICAE"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("CIRCVS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("ILIVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("VRBIA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
        //BikeMapE - Via Magna or Villae Rusticae
		if (mapGroup == MAP_GROUP(MAP_BIKE_MAP_E) && mapNum == MAP_NUM(MAP_BIKE_MAP_E))
        {
            if (IsBikeMapEViaMagna(FALSE))
                return StringCopy(dest, COMPOUND_STRING("VIA MAGNA"));
            else
                return StringCopy(dest, COMPOUND_STRING("VILLAE RVSTICAE"));
        }
        //BikeMapW - Via Magna or Villae Rusticae
		if (mapGroup == MAP_GROUP(MAP_BIKE_MAP_W) && mapNum == MAP_NUM(MAP_BIKE_MAP_W))
        {
            if (IsBikeMapWViaMagna(FALSE))
                return StringCopy(dest, COMPOUND_STRING("VIA MAGNA"));
            else
                return StringCopy(dest, COMPOUND_STRING("VILLAE RVSTICAE"));
        }
        //BikeRouteFarm - Via Magna or Villae Rusticae
		if (mapGroup == MAP_GROUP(MAP_BIKE_ROUTE_FARM) && mapNum == MAP_NUM(MAP_BIKE_ROUTE_FARM))
        {
            if (IsBikeRouteFarmViaMagna(FALSE))
                return StringCopy(dest, COMPOUND_STRING("VIA MAGNA"));
            else
                return StringCopy(dest, COMPOUND_STRING("VILLAE RVSTICAE"));
        }
        //SanjoRockFiller - Sabina Nova or Villae Rusticae 
		if (mapGroup == MAP_GROUP(MAP_SANJO_ROCK_FILLER) && mapNum == MAP_NUM(MAP_SANJO_ROCK_FILLER))
        {
            if (IsSanjoRockFillerSabinaNova(FALSE))
                return StringCopy(dest, COMPOUND_STRING("SABINA NOVA"));
            else
                return StringCopy(dest, COMPOUND_STRING("VILLAE RVSTICAE"));
        }
		//GatoCityParkN - Thermae or Hortus Publicus 
		if (mapGroup == MAP_GROUP(MAP_GATO_CITY_PARK_N) && mapNum == MAP_NUM(MAP_GATO_CITY_PARK_N))
        {
            if (IsGatoCityParkNThermae(FALSE))
                return StringCopy(dest, COMPOUND_STRING("THERMAE"));
            else
                return StringCopy(dest, COMPOUND_STRING("HORTVS PVBLICVS"));
        }
		//MareS4 
		if (mapGroup == MAP_GROUP(MAP_MARE_S4) && mapNum == MAP_NUM(MAP_MARE_S4))
        {
			//1: Mare Tropicum
			//2: Mare Tranquillum
			//3: Mare Subtropicum
			//4: Isla Herba Bona
            //5: Isla Hesperia
            //6: Scylla Charybdis
			n = GetDynamicMapSec_MareS4(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ISLA HERBA BONA"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("ISLA HESPERIA"));
				case 6:
					return StringCopy(dest, COMPOUND_STRING("SCYLLA CHARYBDIS"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//MareS3
		if (mapGroup == MAP_GROUP(MAP_MARE_S3) && mapNum == MAP_NUM(MAP_MARE_S3))
        {
			//1: Mare Tranquillum
			//2: Mare Subtropicum
			//3: Isla Herba Bona
			n = GetDynamicMapSec_MareS3(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("ISLA HERBA BONA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//MareS2
		if (mapGroup == MAP_GROUP(MAP_MARE_S2) && mapNum == MAP_NUM(MAP_MARE_S2))
        {
			//1: Mare Tranquillum
			//2: Mare Mortuorum
			//3: Mare Subtropicum
			//4: Isla Herba Bona
			//5: Mortia
			n = GetDynamicMapSec_MareS2(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MARE TRANQVILLVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE MORTVORVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ISLA HERBA BONA"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("MORTIA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//MareS1
		if (mapGroup == MAP_GROUP(MAP_MARE_S1) && mapNum == MAP_NUM(MAP_MARE_S1))
        {
            //1: Mortia
			//2: Mare Mortuorum
			n = GetDynamicMapSec_MareS1(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MORTIA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE MORTVORVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//BigIslandN
		if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_N) && mapNum == MAP_NUM(MAP_BIG_ISLAND_N))
        {
			//1: Mare Mortuorum
            //2: Mare Oriens
            //3: Mare Subtropicum
            //4: Isla Ignifera
			n = GetDynamicMapSec_BigIslandN(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MARE MORTVORVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE ORIENS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ISLA IGNIFERA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//BigIslandS
		if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_S) && mapNum == MAP_NUM(MAP_BIG_ISLAND_S))
        {
			//1: Ignis Mons
            //2: Isla Ignifera
            //3: Mare Subtropicum
            //4: Mare Oriens
			n = GetDynamicMapSec_BigIslandS(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("IGNIS MONS"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("ISLA IGNIFERA"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("MARE ORIENS"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//OceanPerimeterBigIslandS
		if (mapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER_BIG_ISALND_S) && mapNum == MAP_NUM(MAP_OCEAN_PERIMETER_BIG_ISALND_S))
        {
			//1: Isla Ignifera
            //2: Mare Subtropicum
            //3: Mare Oriens 
			n = GetDynamicMapSec_OceanPerimeterBigIslandS(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ISLA IGNIFERA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE ORIENS"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//BigIslandFillerW
		if (mapGroup == MAP_GROUP(MAP_BIG_ISLAND_FILLER_W) && mapNum == MAP_NUM(MAP_BIG_ISLAND_FILLER_W))
        {
			//1: Isla Ignifera
            //2: Mare Subtropicum
			n = GetDynamicMapSec_BigIslandFillerW(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ISLA IGNIFERA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//MareS7
		if (mapGroup == MAP_GROUP(MAP_MARE_S7) && mapNum == MAP_NUM(MAP_MARE_S7))
        {
			//1: Isla Ithaca
			//2: Mare Subtropicum
			//3: Isla Herba Bona
			//4: Isla Arida
			//5: Isla Ignifera
			n = GetDynamicMapSec_MareS7(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ISLA ITHACA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("ISLA HERBA BONA"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ISLA ARIDA"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("ISLA IGNIFERA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//MareS8
		if (mapGroup == MAP_GROUP(MAP_MARE_S8) && mapNum == MAP_NUM(MAP_MARE_S8))
        {
			//1: Isla Ithaca
			//2: Mare Subtropicum
			//3: Mare Tropicum
			//4: Isla Hesperia
			//5: Isla Tropica
			//6: Isla Elenna
			n = GetDynamicMapSec_MareS8(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ISLA ITHACA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ISLA HESPERIA"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("ISLA TROPICA"));
				case 6:
					return StringCopy(dest, COMPOUND_STRING("ISLA ELENNA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//MareS9
		if (mapGroup == MAP_GROUP(MAP_MARE_S9) && mapNum == MAP_NUM(MAP_MARE_S9))
        {
			//1: Isla Tropica 
			//2: Mare Subtropicum
			//3: Mare Tropicum
			//4: Isla Hesperia
			//5: Tropicana
			n = GetDynamicMapSec_MareS9(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ISLA TROPICA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ISLA HESPERIA"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("TROPICANA"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//MareS10
		if (mapGroup == MAP_GROUP(MAP_MARE_S10) && mapNum == MAP_NUM(MAP_MARE_S10))
        {
			//1 Isla Tropica
			//2 Mare Occidens
			//3 Mare Tropicum
			//4 Isla Solata
			//5 Mare Subtropicum
			n = GetDynamicMapSec_MareS10(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("ISLA TROPICA"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE OCCIDENS"));
				case 3:
					return StringCopy(dest, COMPOUND_STRING("MARE TROPICVM"));
				case 4:
					return StringCopy(dest, COMPOUND_STRING("ISLA SOLATA"));
				case 5:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }
		//OceanPerimeter2
		if (mapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER2) && mapNum == MAP_NUM(MAP_OCEAN_PERIMETER2))
        {
			//1 Mare Subtropicum
			//2 Mare Occidens
			n = GetDynamicMapSec_OceanPerimeter2(FALSE);
			switch (n)
			{
				case 1:
					return StringCopy(dest, COMPOUND_STRING("MARE SVBTROPICVM"));
				case 2:
					return StringCopy(dest, COMPOUND_STRING("MARE OCCIDENS"));
				default:
					return StringCopy(dest, gText_Ferry);
			}
        }

		//Default Map - Should never be reached
		else
			return StringCopy(dest, gText_Ferry);
    case MAPSEC_SECRET_BASE:
        return StringCopy(dest, gText_SecretBase);
    default:
        return GetMapName(dest, mapSecId, 0);
    }
}

//Cornix Custom - Part of a series to determine which part of a map ur on. In this case is Route3CS Canelo's Cave or River Delta
bool32 IsRoute3CSRiverDelta(bool32 useWarpInfo)
{
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }
	if (
			(x > 61) || //Furthest East
			( (x == 61) && (y < 25 || y > 32) ) || //Delta area above and below Cove penninsula
			( (x == 60) && (y < 24 || y > 35) ) ||
			( (x == 59) && (y < 23 || y > 35) ) ||
			( (x == 58) && (y < 22 || y > 36) ) ||
			( (x == 57) && (y < 21 || y > 37) ) ||
			( (x == 56) && (y < 20 || y > 36) ) ||
			( (x == 55) && (y < 19 || y > 35) ) ||
			( (x == 54) && (y < 18 || y > 34) ) ||
			( (x == 53) && (y < 17 || y > 30) ) ||
			( (x == 52) && (y < 15 || y > 31) ) ||
			( (x == 51) && (y < 14 || y > 32) ) ||
			( (x == 50) && (y < 13 || y > 32) ) ||
			( (x == 49) && (y < 12 || y > 32) ) ||
			( (x == 48) && (y < 11 || y > 32) ) ||
			( (x == 47) && (y <  8 || y > 32) )
	   )
		return TRUE;
	else if ( (x > 42) && (y < 12) ) //Top of River area
		return TRUE;
	else  // Default part of map => Cove
		return FALSE;
}

u32 GetDynamicMapSec_MareWWW(bool32 useWarpInfo) //Obviously not cormplete atm
{
	//0: OOB
	//1: Mare Occidens
	//2: River Delta
	//3: Playa Echona
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	//Mare Occidens region
	if ( 
			( (y <= 0)  && (x < 81)  ) ||
			( (y == 1)  && (x < 80)  ) ||
			( (y == 2)  && (x < 80)  ) ||
			( (y == 3)  && (x < 80)  ) ||
			( (y == 4)  && (x < 80)  ) ||
			( (y == 5)  && (x < 81)  ) ||
			( (y == 6)  && (x < 82)  ) ||
			( (y == 7)  && (x < 82)  ) ||
			( (y == 8)  && (x < 82)  ) ||
			( (y == 9)  && (x < 81)  ) ||
			( (y == 10) && (x < 81)  ) ||
			( (y == 11) && (x < 81)  ) ||
			( (y == 12) && (x < 81)  ) ||
			( (y == 13) && (x < 80)  ) ||
			( (y == 14) && (x < 80)  ) ||
			( (y == 15) && (x < 83)  ) ||
			( (y == 16) && (x < 85)  ) ||
			( (y == 17) && (x < 89)  ) ||
			( (y == 18) && (x < 95)  ) ||
			( (y == 19) && (x < 96)  ) ||
			( (y == 20) && (x < 102) ) ||
			( (y == 21) && (x < 102) )

	   )
		return 1;
	//River Delta
	else if (
			( (y < 9) ) ||
			( (y == 9)  && (x < 119) ) ||
			( (y == 10) && (x < 119) ) ||
			( (y == 11) && (x < 117) ) ||
			( (y == 12) && (x < 115) ) ||
			( (y == 13) && (x < 113) ) ||
			( (y == 14) && (x < 112) ) ||
			( (y == 15) && (x < 111) ) ||
			( (y == 16) && (x < 110) ) ||
			( (y == 17) && (x < 110) ) ||
			( (y == 18) && (x < 110) ) ||
			( (y == 19) && (x < 110) ) 
			)
		return 2;
	//Playa Echona
	else
		return 3;
}

u32 GetDynamicMapSec_Route17CS(bool32 useWarpInfo)
{
	//0: OOB
	//1: Lacus Dracus
	//2: Litus Lacus
	//3: Upper Rio Draco
	//4: Lower Rio Draco
	//5: Upper East Drake 
	//6: Lower East Drake
	//7: Upper West Drake
	//8: Lower West Drake
	
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	//Lago Draco = 1
	if (
	    ( (x < 2)  && (y < 23) ) ||
		( (x == 2) && (y < 22) ) ||	
		( (x == 3) && (y < 21) ) ||	
		( (x == 4) && (y < 20) ) ||	
		( (x == 5) && (y < 19) ) 
	   )
		return 1;
	//Lago Draco Shores = 2
	else if (
			  ( (y == 23) && (x < 2)  ) ||
			  ( (y == 24) && (x < 2)  ) ||
			  ( (y == 25) && (x < 3)  ) ||
			  ( (y == 26) && (x < 4)  ) ||
			  ( (y == 27) && (x < 4)  ) ||
			  ( (y == 28) && (x < 5)  ) ||
			  ( (y == 29) && (x < 6)  ) ||
			  ( (y == 30) && ( (x < 9 ) || (x == 18 || x == 19 || x == 20) ) ) ||
			  ( (y == 31) && (x < 8)  ) ||
			  ( (y == 32) && (x < 9)  ) ||
			  ( (y == 33) && (x < 12) ) ||
			  ( (y == 34) && (x < 12) ) ||
			  ( (y == 35) && (x < 12) ) ||
			  ( (y == 36) && (x < 12) ) ||
			  ( (y == 37) && (x < 12) )
			)
		return 2;
	//Upper Rio Draco = 3
	else if (
			//Top area above waterfall
			( (x == 2)  && ( (y > 21) && (y < 25) ) ) ||
			( (x == 3)  && ( (y > 20) && (y < 26) ) ) ||
			( (x == 4)  && ( (y > 19) && (y < 28) ) ) ||
			( (x == 5)  && ( (y > 18) && (y < 29) ) ) ||
			( (x == 6)  && ( (y > 18) && (y < 30) ) ) ||
			( (x == 7)  && ( (y > 19) && (y < 31) ) ) ||
			( (x == 8)  && ( (y > 21) && (y < 32) ) ) ||
			( (x == 9)  && ( (y > 23) && (y < 33) ) ) ||
			( (x == 10) && ( (y > 24) && (y < 33) ) ) ||
			( (x == 11) && ( (y > 24) && (y < 33) ) ) ||
			( (x == 12) && ( (y > 25) && (y < 32) ) ) ||
			( (x == 13) && ( (y > 26) && (y < 32) ) ) ||
			( (x == 14) && ( (y > 26) && (y < 32) ) ) ||
			( (x == 15) && ( (y > 26) && (y < 31) ) ) ||
			( (x == 16) && ( ( (y > 25) && (y < 31) ) || ( (y > 33) && (y < 52) ) ) ) ||  //Up and Down  
			( (x == 17) && ( ( (y > 24) && (y < 31) ) || ( (y > 32) && (y < 53) ) ) ) ||  //Up and Down  
			( (x == 18) && ( ( (y > 23) && (y < 30) ) || ( (y > 32) && (y < 53) ) ) ) ||  //Up and Down  
			( (x == 19) && ( ( (y > 23) && (y < 30) ) || ( (y > 31) && (y < 38) ) ) ) ||  //Up and Down  
			( (x == 20) && ( ( (y > 24) && (y < 30) ) || ( (y > 31) && (y < 37) ) ) ) ||  //Up and Down  
			( (x == 21) && ( (y > 25) && (y < 36) ) ) ||
			( (x == 22) && ( (y > 25) && (y < 35) ) ) ||
			( (x == 23) && ( (y > 26) && (y < 34) ) ) ||
			( (x == 24) && ( (y > 28) && (y < 33) ) ) ||
			//Middle part between waterfalls
			( (y == 42) && ( (x > 14) && ( x < 20) ) ) ||
			( (y == 43) && ( (x > 14) && ( x < 20) ) ) ||
			( (y == 44) && ( (x > 14) && ( x < 20) ) ) ||
			( (y == 45) && ( (x > 14) && ( x < 20) ) ) ||
			( (y == 46) && ( (x > 14) && ( x < 20) ) ) ||
			( (y == 47) && ( (x > 14) && ( x < 21) ) ) ||
			( (y == 48) && ( (x > 15) && ( x < 23) ) ) ||
			( (y == 49) && ( (x > 15) && ( x < 24) ) ) ||
			( (y == 50) && ( (x > 15) && ( x < 24) ) ) ||
			( (y == 51) && ( (x > 15) && ( x < 25) ) ) ||
			( (y == 52) && ( ( (x > 16) && ( x < 18) ) || ( (x > 19) && (x < 26) ) ) ) || //Special Case Left and Right
			( (y == 53) && ( (x > 19) && ( x < 26) ) ) ||
			( (y == 54) && ( (x > 20) && ( x < 28) ) ) ||
			( (y == 55) && ( (x > 21) && ( x < 29) ) ) ||
			( (y == 56) && ( (x > 22) && ( x < 29) ) ) ||
			( (y == 57) && ( (x > 22) && ( x < 29) ) ) ||
			( (y == 58) && ( (x > 22) && ( x < 30) ) ) ||
			( (y == 59) && ( (x > 22) && ( x < 30) ) ) ||
			( (y == 60) && ( (x > 21) && ( x < 29) ) ) ||
			( (y == 61) && ( (x > 19) && ( x < 28) ) ) ||
			( (y == 62) && ( ( (x > 15) && ( x < 18) ) || ( (x > 18) && (x < 28) ) ) ) || //Special Case Left and Right
			( (y == 63) && ( (x > 14) && ( x < 27) ) ) ||
			( (y == 64) && ( (x > 14) && ( x < 24) ) ) ||
			( (y == 65) && ( (x > 13) && ( x < 24) ) ) ||
			( (y == 66) && ( (x > 11) && ( x < 23) ) ) ||
			( (y == 67) && ( (x > 10) && ( x < 21) ) ) ||
			( (y == 68) && ( (x >  9) && ( x < 20) ) ) ||
			( (y == 69) && ( (x >  9) && ( x < 19) ) ) ||
			( (y == 70) && ( (x >  8) && ( x < 18) ) ) ||
			( (y == 71) && ( (x >  8) && ( x < 17) ) ) ||
			( (y == 72) && ( (x >  8) && ( x < 16) ) ) ||
			( (y == 73) && ( (x >  8) && ( x < 16) ) ) ||
			( (y == 74) && ( (x >  8) && ( x < 15) ) ) ||
			( (y == 75) && ( (x >  9) && ( x < 15) ) ) ||
			( (y == 76) && ( (x >  9) && ( x < 16) ) ) ||
			( (y == 77) && ( (x > 10) && ( x < 16) ) ) ||
			( (y == 78) && ( (x > 10) && ( x < 17) ) ) ||
			( (y == 79) && ( (x > 10) && ( x < 19) ) ) ||
			( (y == 80) && ( (x > 10) && ( x < 20) ) ) ||
			( (y == 81) && ( (x > 10) && ( x < 21) ) ) ||
			( (y == 82) && ( (x > 12) && ( x < 22) ) ) ||
			( (y == 83) && ( (x > 16) && ( x < 23) ) ) ||
			( (y == 84) && ( (x > 16) && ( x < 23) ) ) ||
			( (y == 85) && ( (x > 16) && ( x < 22) ) ) ||
			( (y == 86) && ( (x > 15) && ( x < 22) ) ) ||
			( (y == 87) && ( (x > 14) && ( x < 22) ) ) ||
			( (y == 88) && ( (x > 12) && ( x < 20) ) ) ||
			( (y == 89) && ( (x > 12) && ( x < 20) ) ) ||
			( (y == 90) && ( (x > 12) && ( x < 20) ) ) ||
			( (y == 91) && ( (x > 12) && ( x < 20) ) ) ||
			( (y == 92) && ( (x > 12) && ( x < 19) ) ) ||
			( (y == 93) && ( (x > 12) && ( x < 17) ) ) ||
			( (y == 94) && ( (x > 12) && ( x < 17) ) ) ||
			( (y == 95) && ( (x > 12) && ( x < 17) ) ) ||
			( (y == 96) && ( (x > 12) && ( x < 17) ) ) ||
			( (y == 97) && ( (x > 12) && ( x < 17) ) ) ||
			( (y == 98) && ( (x > 12) && ( x < 17) ) ) ||
			( (y == 99) && ( (x > 12) && ( x < 17) ) ) ||
			//Below Tall Falls - Only reachable by sailing down stream
			( (y == 100) && ( (x > 11) && (x < 18) ) ) ||
			( (y == 101) && ( (x > 11) && (x < 18) ) ) ||
			( (y == 102) && ( (x > 10) && (x < 18) ) ) ||
			( (y == 103) && ( (x > 9)  && (x < 17) ) ) ||
			( (y == 104) && ( (x > 9)  && (x < 17) ) ) ||
			( (y == 105) && ( (x > 8)  && (x < 16) ) ) ||
			( (y == 106) && ( (x > 8)  && (x < 16) ) ) ||
			( (y == 107) && ( (x > 8)  && (x < 16) ) ) ||
			( (y == 108) && ( (x > 8)  && (x < 16) ) ) ||
			( (y == 109) && ( (x > 8)  && (x < 16) ) ) ||
			( (y == 110) && ( (x > 8)  && (x < 16) ) ) ||
			( (y == 111) && ( (x > 8)  && (x < 16) ) ) ||
			( (y == 112) && ( (x > 7)  && (x < 16) ) ) ||
			( (y == 113) && ( (x > 7)  && (x < 16) ) ) ||
			( (y == 114) && ( (x > 7)  && (x < 16) ) ) ||
			( (y == 115) && ( (x > 7)  && (x < 17) ) ) ||
			( (y == 116) && ( (x > 9)  && (x < 17) ) ) ||
			( (y == 117) && ( (x > 9)  && (x < 17) ) ) ||
			( (y == 118) && ( (x > 9)  && (x < 18) ) ) ||
			( (y == 119) && ( (x > 10) && (x < 19) ) ) ||
			( (y == 120) && ( (x > 10) && (x < 20) ) ) ||
			( (y == 121) && ( (x > 13) && (x < 21) ) ) ||
			( (y == 122) && ( (x > 13) && (x < 21) ) ) ||
			( (y == 123) && ( (x > 13) && (x < 21) ) ) || //Top of Waterfall
			( (y == 124) && ( (x > 13) && (x < 21) ) ) ||
			( (y == 125) && ( (x > 13) && (x < 21) ) ) ||
			( (y == 126) && ( (x > 13) && (x < 21) ) ) //Last Waterfall Tile
			)
			return 3;
	//Lower Rio Draco = 4
	else if (


			( (y == 127) && ( (x > 12) && (x < 22) ) ) || //Last before Waterfall
			( (y == 128) && ( (x > 12) && (x < 22) ) ) ||
			( (y == 129) && ( (x > 12) && (x < 24) ) ) ||
			( (y == 130) && ( (x > 15) && (x < 24) ) ) ||
			( (y == 131) && ( (x > 17) && (x < 25) ) ) ||
			( (y == 132) && ( (x > 18) && (x < 25) ) ) ||
			( (y == 133) && ( (x > 18) && (x < 26) ) ) ||
			( (y == 134) && ( (x > 19) && (x < 26) ) ) ||
			( (y == 135) && ( (x > 19) && (x < 27) ) ) ||
			( (y == 136) && ( (x > 20) && (x < 28) ) ) ||
			( (y == 137) && ( (x > 20) && (x < 30) ) ) ||
			( (y == 138) && ( (x > 20) && (x < 30) ) ) ||
			( (y == 139) && ( (x > 20) && (x < 30) ) ) ||
			( (y == 140) && ( (x > 20) && (x < 30) ) ) ||
			( (y == 141) && ( (x > 21) && (x < 30) ) ) ||
			( (y == 142) && ( (x > 22) && (x < 31) ) ) ||
			( (y == 143) && ( (x > 23) && (x < 32) ) ) ||
			( (y == 144) && ( (x > 24) && (x < 32) ) ) ||
			( (y == 145) && ( (x > 25) && (x < 32) ) ) ||
			( (y == 146) && ( (x > 25) && (x < 32) ) ) ||
			( (y == 147) && ( (x > 25) && (x < 33) ) ) ||
			( (y == 148) && ( (x > 26) && (x < 33) ) ) ||
			( (y == 149) && ( (x > 26) && (x < 33) ) ) ||
			( (y == 150) && ( (x > 26) && (x < 33) ) ) ||
			( (y == 151) && ( (x > 26) && (x < 33) ) ) ||
			( (y == 152) && ( (x > 26) && (x < 33) ) ) ||
			( (y == 153) && ( (x > 26) && (x < 33) ) ) ||
			( (y == 154) && ( (x > 26) && (x < 34) ) ) ||
			( (y == 155) && ( (x > 26) && (x < 34) ) ) ||
			( (y == 156) && ( (x > 26) && (x < 35) ) ) ||
			( (y == 157) && ( (x > 26) && (x < 35) ) ) ||
			( (y == 158) && ( (x > 26) && (x < 35) ) ) ||
			( (y == 159) && ( (x > 26) && (x < 36) ) ) ||
			( (y == 160) && ( (x > 27) && (x < 36) ) ) ||
			( (y == 161) && ( (x > 27) && (x < 36) ) ) ||
			( (y == 162) && ( (x > 28) && (x < 37) ) ) ||
			( (y == 163) && (x > 28) ) ||
			( (y == 164) &&  (x > 29)  ) ||
			( (y == 165) &&  (x > 29)  ) ||
			( (y == 166) &&  (x > 30)  ) ||
			( (y == 167) &&  (x > 31)  ) ||
			( (y == 168) &&  (x > 33)  ) ||
			( (y == 169) &&  (x > 34)  ) ||
			( (y == 170) &&  (x > 35)  ) ||
			( (y == 171) &&  (x > 36)  )
			)
			return 4;
	//Upper Draco East = 5
	else if (
			//Furthest East
			( (x > 29) && (y < 95) ) ||
			//Top Area
			( (y < 24) && (x > 12) ) ||
			//Here account for everything else
			( (x == 13) && (y < 27) ) || //Only two without multiple instances 
			( (x == 14) && (y < 27) ) || //Only two without multiple instances
			( (x == 15) && ( (y  < 27) || ( (y > 73) && (y < 76) ) ) ) ||
			( (x == 16) && ( (y  < 26) || ( (y > 71) && (y < 78) ) ) ) ||
			( (x == 17) && ( (y  < 25) || ( (y > 70) && (y < 79) ) ) ) ||
			( (x == 18) && ( (y == 30) || ( (y > 69) && (y < 79) ) ) ) || //Ignore TopArea -> Covered by TopArea check
			( (x == 19) && ( (y == 30) || (y == 38) || ( (y > 68) && (y < 80) ) ) ) || //Ignore TopArea -> Covered by TopArea check
			( (x == 20) && ( (y < 25) || (y == 30) || (y == 37) || ( (y > 67) && (y < 81) ) ) ) ||
			( (x == 21) && ( (y < 26) || ( (y > 35) && (y < 48) ) || ( (y > 66) && (y < 82) ) ) ) ||
			( (x == 22) && ( (y < 26) || ( (y > 34) && (y < 48) ) || ( (y > 66) && (y < 83) ) || ( (y > 84) && (y < 95) ) ) ) || //Thrid Area because of split beach
			( (x == 23) && ( (y < 27) || ( (y > 33) && (y < 49) ) || ( (y > 65) && (y < 95) ) ) ) ||
			( (x == 24) && ( (y < 29) || ( (y > 32) && (y < 51) ) || ( (y > 65) && (y < 95) ) ) ) ||
			( (x == 25) && ( (y < 52) || ( (y > 63) && (y < 95) ) ) ) ||
			( (x == 26) && ( (y < 54) || ( (y > 63) && (y < 95) ) ) ) ||
			( (x == 27) && ( (y < 54) || ( (y > 62) && (y < 95) ) ) ) ||
			( (x == 28) && ( (y < 55) || ( (y > 60) && (y < 95) ) ) ) ||
			( (x == 29) && ( (y < 58) || (y > 60) ) )
			)
			return 5;
	//Lower Draco East = 6
	else if (
			( (x == 18) && ( (y > 106) && (y < 118) ) ) ||
			( (x == 19) && ( (y > 94)  && (y < 119) ) ) ||
			( (x == 20) && ( (y > 94)  && (y < 120) ) ) ||
			( (x == 21) && ( (y > 94)  && (y < 120) ) ) ||
			( (x == 22) && ( (y > 94)  && (y < 128) ) ) ||
			( (x == 23) && ( (y > 94)  && (y < 128) ) ) ||
			( (x == 24) && ( (y > 94)  && (y < 130) ) ) ||
			( (x == 25) && ( (y > 94)  && (y < 132) ) ) ||
			( (x == 26) && ( (y > 94)  && (y < 134) ) ) ||
			( (x == 27) && ( (y > 94)  && (y < 135) ) ) ||
			( (x == 28) && ( (y > 94)  && (y < 136) ) ) ||
			( (x == 29) && ( (y > 94)  && (y < 136) ) ) ||
			( (x == 30) && ( (y > 94)  && (y < 141) ) ) ||
			( (x == 31) && ( (y > 94)  && (y < 142) ) ) ||
			( (x == 32) && ( (y > 94)  && (y < 146) ) ) ||
			( (x == 33) && ( (y > 94)  && (y < 153) ) ) ||
			( (x == 34) && ( (y > 94)  && (y < 155) ) ) ||
			( (x == 35) && ( (y > 94)  && (y < 158) ) ) ||
			( (x == 36) && ( (y > 94)  && (y < 161) ) ) ||
			( (x == 37) && ( (y > 94)  && (y < 162) ) ) ||
			( (x == 38) && ( (y > 94)  && (y < 162) ) ) ||
			( (x >= 39) && ( (y > 94)  && (y < 162) ) )
			)
			return 6;
	//Upper Draco West = 7
	else if (
			( (x < 9) && ( (y > 41) && (y < 97) ) ) || //far west
			( (x == 9)  && ( ( (y > 41) && (y < 70) ) || ( (y > 74) && (y < 97) ) ) ) ||
			( (x == 10) && ( ( (y > 41) && (y < 68) ) || ( (y > 76) && (y < 97) ) ) ) ||
			( (x == 11) && ( ( (y > 41) && (y < 67) ) || ( (y > 81) && (y < 97) ) ) ) ||
			( (x == 12) && ( ( (y > 41) && (y < 66) ) || ( (y > 81) && (y < 97) ) ) ) ||
			( (x == 13) && ( ( (y > 41) && (y < 66) ) || ( (y > 82) && (y < 97) ) ) ) ||
			( (x == 14) && ( ( (y > 41) && (y < 65) ) || ( (y > 82) && (y < 97) ) ) ) ||
			( (x == 15) && ( ( (y > 47) && (y < 63) ) || ( (y > 82) && (y < 97) ) ) ) ||
			( (x == 16) && ( ( (y > 51) && (y < 62) ) || ( (y > 82) && (y < 97) ) ) ) ||
			( (x == 17) && ( (y > 52) && (y < 62) ) ) ||
			( (x == 18) && ( (y > 52) && (y < 63) ) ) ||
			( (x == 19) && ( (y > 52) && (y < 62) ) ) ||
			( (x == 20) && ( (y > 53) && (y < 61) ) ) ||
			( (x == 21) && ( (y > 54) && (y < 61) ) ) ||
			( (x == 22) && ( (y > 55) && (y < 60) ) ) 
			)
		return 7;
	//Lower Draco West = 8
	else if (
			//Fare West
			( (x < 8) && (y > 96) ) ||
			( (x == 8)  && ( ( (y > 96) && (y < 112) ) || ( y > 115) ) ) ||
			( (x == 9)  && ( ( (y > 96) && (y < 105) ) || ( y > 115) ) ) ||
			( (x == 10) && ( ( (y > 96) && (y < 103) ) || ( y > 118) ) ) ||
			( (x == 11) && ( ( (y > 96) && (y < 102) ) || ( y > 120) ) ) ||
			( (x == 12) && ( ( (y > 96) && (y < 100) ) || ( y > 120) ) ) ||
			( (x == 13) && (y > 129) ) ||
			( (x == 14) && (y > 129) ) ||
			( (x == 15) && (y > 129) ) ||
			( (x == 16) && (y > 130) ) ||
			( (x == 17) && (y > 130) ) ||
			( (x == 18) && (y > 131) ) ||
			( (x == 19) && (y > 133) ) ||
			( (x == 20) && (y > 135) ) ||
			( (x == 21) && (y > 140) ) ||
			( (x == 22) && (y > 141) ) ||
			( (x == 23) && (y > 142) ) ||
			( (x == 24) && (y > 143) ) ||
			( (x == 25) && (y > 144) ) ||
			( (x == 26) && (y > 147) ) ||
			( (x == 27) && (y > 159) ) ||
			( (x == 28) && (y > 161) ) ||
			( (x == 29) && (y > 163) ) ||
			( (x == 30) && (y > 165) ) 
			)
			return 8;
	//Default
	else
		return 0;
}

u32 GetDynamicMapSec_LakeIra(bool32 useWarpInfo) 
{
	//0: OOB
	//1: Laco Draco
	//2: Laco Draco Shore
	//3: Salix

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }
	//Salix
	if 
		(
		//Start from Top and go down
		( (y == 10) && (x > 66) ) ||
		( (y == 11) && (x > 66) ) ||
		( (y == 12) && (x > 68) ) ||
		( (y == 13) && (x > 69) ) ||
		( (y == 14) && (x > 70) ) ||
		( (y == 15) && (x > 71) ) ||
		( (y == 16) && (x > 72) ) ||
		( (y == 17) && (x > 73) ) ||
		( (y == 18) && (x > 74) ) ||
		( (y == 19) && (x > 75) ) ||
		( (y == 20) && (x > 75) ) ||
		( (y == 21) && (x > 76) ) ||
		( (y == 22) && (x > 77) ) ||
		( (y == 23) && (x > 77) ) ||
		( (y == 24) && (x > 77) ) ||
		( (y == 25) && (x > 78) ) ||
		( (y == 26) && (x > 78) ) ||
		( (y == 27) && (x > 79) ) ||
		( (y == 28) && (x > 79) ) 
		)
		return 3;
	//Shore
	else if 
		(
		//Top Left
		( (x == 7)  && (y < 19) ) ||
		( (x == 9)  && (y < 19) ) ||
		( (x == 10) && (y < 19) ) ||
		( (x == 11) && (y < 18) ) ||
		( (x == 12) && (y < 16) ) ||
		( (x == 13) && (y < 15) ) ||
		( (x == 14) && (y < 15) ) ||
		( (x == 15) && (y < 14) ) ||
		( (x == 15) && (y < 14) ) ||
		( (x == 17) && (y < 14) ) ||
		( (x == 18) && (y < 14) ) ||
		( (x == 19) && (y < 14) ) ||
		( (x == 20) && (y < 15) ) ||
		( (x == 21) && (y < 15) ) ||
		( (x == 22) && (y < 15) ) ||
		( (x == 23) && (y < 15) ) ||
		( (x == 24) && (y < 15) ) ||
		( (x == 25) && (y < 16) ) ||
		( (x == 25) && (y < 16) ) ||
		( (x == 27) && (y < 16) ) ||
		( (x == 28) && (y < 17) ) ||
		( (x == 29) && (y < 17) ) ||
		( (x == 30) && (y < 18) ) ||
		( (x == 31) && (y < 18) ) ||
		( (x == 32) && (y < 18) ) ||
		( (x == 33) && (y < 19) ) ||
		( (x == 34) && (y < 19) ) ||
		( (x == 35) && (y < 19) ) ||
		( (x == 35) && (y < 19) ) ||
		( (x == 37) && (y < 20) ) ||
		( (x == 38) && (y < 20) ) ||
		( (x == 39) && (y < 20) ) ||
		( (x == 40) && (y < 20) ) ||
		( (x == 41) && (y < 21) ) ||
		( (x == 42) && (y < 21) ) ||
		( (x == 43) && (y < 21) ) ||
		( (x == 44) && (y < 20) ) ||
		( (x == 45) && (y < 19) ) ||
		( (x == 45) && (y < 18) ) ||
		( (x == 47) && (y < 16) ) ||
		( (x == 48) && (y < 15) ) ||
	//Bot Left
		( (y == 29) && (x < 12) ) ||
		( (y == 30) && (x < 12) ) ||
		( (y == 31) && (x < 12) ) ||
		( (y == 32) && (x < 13) ) ||
		( (y == 33) && (x < 14) ) ||
		( (y == 34) && (x < 14) ) ||
		( (y == 35) && (x < 15) ) ||
		( (y == 35) && (x < 16) ) ||
		( (y == 37) && (x < 17) ) ||
		( (y == 38) && (x < 18) ) ||
		( (y == 39) && (x < 18) ) ||
		( (y == 40) && (x < 18) ) ||
		( (y == 41) && (x < 19) ) ||
		( (y == 42) && (x < 19) ) ||
		( (y == 43) && (x < 19) ) ||
		( (y == 44) && (x < 19) ) ||
		( (y == 45) && (x < 19) ) ||
		( (y == 45) && (x < 19) ) ||
		( (y == 47) && (x < 19) ) ||
		( (y == 48) && (x < 19) ) ||
		( (y == 49) && (x < 19) ) ||
		( (y == 50) && (x < 19) ) ||
		( (y == 51) && (x < 18) ) ||
		( (y == 52) && (x < 18) ) ||
		( (y == 53) && (x < 18) ) ||
		( (y == 54) && (x < 18) ) ||
		( (y == 55) && (x < 18) ) ||
		( (y == 55) && (x < 18) ) ||
		( (y == 57) && (x < 19) ) ||
		( (y == 58) && (x < 19) ) ||
		( (y == 59) && (x < 20) ) ||
		( (y == 60) && (x < 22) ) ||
		( (y == 61) && (x < 27) ) ||
		( (y == 62) && (x < 27) ) ||
		( (y == 63) && (x < 27) ) ||
	//Top Right
		( (x == 65) && (y < 14) ) ||
		( (x == 66) && (y < 15) ) ||
		( (x == 67) && (y < 17) ) ||
		( (x == 68) && (y < 18) ) ||
		( (x == 69) && (y < 20) ) ||
		( (x == 70) && (y < 21) ) ||
		( (x == 71) && (y < 22) ) ||
		( (x == 72) && (y < 23) ) ||
		( (x == 73) && (y < 24) ) ||
		( (x == 74) && (y < 25) ) ||
		( (x == 75) && (y < 26) ) ||
		( (x == 76) && (y < 28) ) ||
		( (x == 77) && (y < 30) ) ||
		( (x == 78) && (y < 31) ) ||
		( (x == 79) && (y < 32) ) ||
		( (x == 80) && (y < 33) ) ||
		( (x == 81) && (y < 33) ) ||
		( (x == 82) && (y < 34) ) ||
		( (x > 82)  && (y < 34) ) ||
	//Bot Right
		( (x == 52) && (y > 47) ) ||
		( (x == 53) && (y > 48) ) ||
		( (x == 54) && (y > 49) ) ||
		( (x == 55) && (y > 49) ) ||
		( (x == 56) && (y > 50) ) ||
		( (x == 57) && (y > 51) ) ||
		( (x == 58) && (y > 52) ) ||
		( (x == 59) && (y > 53) ) ||
		( (x == 60) && (y > 54) ) ||
		( (x == 61) && (y > 55) ) ||
		( (x == 62) && (y > 57) ) ||
		( (x == 63) && (y > 58) ) ||
		( (x == 64) && (y > 58) ) ||
		( (x == 65) && (y > 59) ) ||
		( (x == 66) && (y > 59) ) ||
		( (x == 67) && (y > 58) ) ||
		( (x == 68) && (y > 57) ) ||
		( (x == 69) && (y > 56) ) ||
		( (x == 70) && (y > 55) ) ||
		( (x == 71) && (y > 54) ) ||
		( (x == 72) && (y > 53) ) ||
		( (x == 73) && (y > 53) ) ||
		( (x == 74) && (y > 52) ) ||
		( (x == 75) && (y > 52) ) ||
		( (x == 76) && (y > 51) ) ||
		( (x == 77) && (y > 51) ) ||
		( (x > 77)  && (y > 50) ) 
		)
		return 2;
	else 
		return 1;
}

bool32 IsLakeIraSouthUpperDracoWest(bool32 useWarpInfo) 
{
	s16 y;
    if (useWarpInfo) 
        y = sWarpDestination.y;
    else
        y = gSaveBlock1Ptr->pos.y;

	if (y < 53)
		return TRUE;
	else
		return FALSE;
}

bool32 IsSilvanWoodsNUpperDracoEast(bool32 useWarpInfo) 
{
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }
	if 
		(
		( y > 64) ||
		( (x == 6)  && (y < 63) ) ||
		( (x == 7)  && (y < 63) ) ||
		( (x == 8)  && (y < 63) ) ||
		( (x == 9)  && (y < 62) ) ||
		( (x == 10) && (y < 62) ) ||
		( (x == 11) && (y < 62) ) ||
		( (x == 12) && (y < 62) ) ||
		( (x == 13) && (y < 62) ) ||
		( (x == 14) && (y < 61) ) ||
		( (x == 15) && (y < 61) ) ||
		( (x == 16) && (y < 60) ) ||
		( (x == 17) && (y < 59) ) ||
		( (x == 18) && (y < 58) ) ||
		( (x == 19) && (y < 58) ) ||
		( (x == 20) && (y < 57) ) ||
		( (x == 21) && (y < 57) ) ||
		( (x == 22) && (y < 56) ) ||
		( (x == 23) && (y < 56) ) ||
		( (x == 24) && (y < 55) ) ||
		( (x == 25) && (y < 55) ) ||
		( (x == 26) && (y < 54) ) ||
		( (x == 27) && (y < 53) ) 
		)
		return TRUE;
	else
		return FALSE;
}

u32 GetDynamicMapSec_SilvanWoods(bool32 useWarpInfo)
{
	//0: OOB
	//1: Silva
	//2: Dracus Inferior
	//3: Silva Profuga
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("Silvan Woods\nX %d\nY %d", x, y);

	//Lower Left == Silva
	if 
		(
		( (x <= 0)  && (y > 28) ) || 
		( (x == 1)  && (y > 29) ) || 
		( (x == 2)  && (y > 30) ) || 
		( (x == 3)  && (y > 31) ) || 
		( (x == 4)  && (y > 33) ) || 
		( (x == 5)  && (y > 35) ) || 
		( (x == 6)  && (y > 38) ) || 
		( (x == 7)  && (y > 40) ) || 
		( (x == 8)  && (y > 41) ) || 
		( (x == 9)  && (y > 42) ) || 
		( (x == 10) && (y > 43) ) || 
		( (x == 11) && (y > 44) ) || 
		( (x == 12) && (y > 46) ) || 
		( (x == 13) && (y > 47) ) || 
		( (x == 14) && (y > 49) ) || 
		( (x == 15) && (y > 51) ) || 
		( (x == 16) && (y > 52) ) || 
		( (x == 17) && (y > 53) ) || 
		( (x == 18) && (y > 54) ) 
			)
		return 1;
	//Dracus Inferior
	else if 
		(
 		( (x <= 0)  && (y > 17) ) || 
		( (x == 1)  && (y > 18) ) || 
		( (x == 2)  && (y > 19) ) || 
		( (x == 3)  && (y > 20) ) || 
		( (x == 4)  && (y > 21) ) || 
		( (x == 5)  && (y > 22) ) || 
		( (x == 6)  && (y > 23) ) || 
		( (x == 7)  && (y > 25) ) || 
		( (x == 8)  && (y > 26) ) || 
		( (x == 9)  && (y > 26) ) || 
		( (x == 10) && (y > 27) ) || 
		( (x == 11) && (y > 28) ) || 
		( (x == 12) && (y > 29) ) || 
		( (x == 13) && (y > 31) ) || 
		( (x == 14) && (y > 34) ) || 
		( (x == 15) && (y > 36) ) || 
		( (x == 16) && (y > 37) ) || 
		( (x == 17) && (y > 38) ) || 
		( (x == 18) && (y > 39) ) ||
		( (x == 19) && (y > 40) ) || 
		( (x == 20) && (y > 41) ) || 
		( (x == 21) && (y > 44) ) || 
		( (x == 22) && (y > 45) ) || 
		( (x == 23) && (y > 47) ) || 
		( (x == 24) && (y > 48) ) || 
		( (x == 25) && (y > 49) ) || 
		( (x == 26) && (y > 50) ) || 
		( (x == 27) && (y > 51) ) || 
		( (x == 28) && (y > 52) ) ||
		( (x == 29) && (y > 53) ) || 
		( (x == 30) && (y > 56) ) || 
		( (x == 31) && (y > 58) ) || 
		( (x == 32) && (y > 61) ) || 
		( (x == 33) && (y > 64) ) || 
		( (x == 34) && (y > 65) ) || 
		( (x == 35) && (y > 66) ) 
		)
		return 2;
	//Silva Profuga
	else if
		(
		( (x == 10) && (y < 22) ) || 
		( (x == 11) && (y < 24) ) || 
		( (x == 12) && (y < 24) ) || 
		( (x == 13) && (y < 24) ) || 
		( (x == 14) && (y < 24) ) || 
		( (x == 15) && (y < 24) ) || 
		( (x == 16) && (y < 24) ) || 
		( (x == 17) && (y < 24) ) || 
		( (x == 18) && (y < 24) ) ||
		( (x == 19) && (y < 24) ) || 
		( (x == 20) && (y < 24) ) || 
		( (x == 21) && (y < 27) ) || 
		( (x == 22) && (y < 27) ) || 
		( (x == 23) && (y < 30) ) || 
		( (x == 24) && (y < 31) ) || 
		( (x == 25) && (y < 32) ) || 
		( (x == 26) && (y < 29) ) || 
		( (x == 27) && (y < 29) ) || 
		( (x == 28) && (y < 29) ) ||
		( (x == 29) && (y < 29) ) || 
		( (x == 30) && (y < 30) ) || 
		( (x == 31) && (y < 30) ) || 
		( (x == 32) && (y < 30) ) || 
		( (x == 33) && (y < 30) ) || 
		( (x == 34) && (y < 29) ) || 
		( (x == 35) && (y < 29) ) || 
		( (x == 36) && (y < 29) ) || 
		( (x == 37) && (y < 29) ) || 
		( (x == 38) && (y < 31) ) ||
		( (x == 39) && (y < 31) ) || 
		( (x == 40) && (y < 31) ) || 
		( (x == 41) && (y < 29) ) || 
		( (x == 42) && (y < 29) ) || 
		( (x == 43) && (y < 47) ) || 
		( (x == 44) && (y < 47) ) || 
		( (x == 45) && (y < 47) ) || 
		( (x == 46) && (y < 47) ) || 
		( (x == 47) && (y < 47) ) || 
		( (x == 48) && (y < 47) ) ||
		( (x == 49) && (y < 47) ) || 
		( (x == 50) && (y < 29) ) || 
		( (x == 51) && (y < 29) ) || 
		( (x == 52) && (y < 25) ) || 
		( (x == 53) && (y < 25) ) || 
		( (x == 54) && (y < 27) ) || 
		( (x == 55) && (y < 25) ) || 
		( (x == 56) && (y < 25) ) 
		)
		return 3;
	//Default: Silva
	else 
		return 1;
}
	

u32 GetDynamicMapSec_MareS6(bool32 useWarpInfo)
{
	//0: OOB

	//1: Isla Pina
	//2: Mare Occidens
	//3: Mare Tropicum
    //4: Playa Echona

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS6\nX %d\nY %d", x, y);

	//Isla Pina
	//Define Island left to right x: 13 -> 82 with top and bottom limits
	if 
		(
		( (x == 6)  && ( (y > 58) && (y < 71) ) ) ||
		( (x == 7)  && ( (y > 56) && (y < 73) ) ) ||
		( (x == 8)  && ( (y > 54) && (y < 74) ) ) ||
		( (x == 9)  && ( (y > 52) && (y < 74) ) ) ||
		( (x == 10) && ( (y > 52) && (y < 75) ) ) ||
		( (x == 11) && ( (y > 51) && (y < 75) ) ) ||
		( (x == 12) && ( (y > 50) && (y < 76) ) ) ||
		( (x == 13) && ( (y > 50) && (y < 76) ) ) ||
		( (x == 14) && ( (y > 50) && (y < 76) ) ) ||
		( (x == 15) && ( (y > 47) && (y < 76) ) ) ||
		( (x == 16) && ( (y > 37) && (y < 76) ) ) ||
		( (x == 17) && ( (y > 35) && (y < 76) ) ) ||
		( (x == 18) && ( (y > 34) && (y < 76) ) ) ||
		( (x == 19) && ( (y > 34) && (y < 76) ) ) ||
		( (x == 20) && ( (y > 33) && (y < 76) ) ) ||
		( (x == 21) && ( (y > 33) && (y < 76) ) ) ||
		( (x == 22) && ( (y > 32) && (y < 77) ) ) ||
		( (x == 23) && ( (y > 32) && (y < 77) ) ) ||
		( (x == 24) && ( (y > 31) && (y < 78) ) ) ||
		( (x == 25) && ( (y > 30) && (y < 79) ) ) ||
		( (x == 26) && ( (y > 29) && (y < 79) ) ) ||
		( (x == 27) && ( (y > 29) && (y < 80) ) ) ||
		( (x == 28) && ( (y > 29) && (y < 80) ) ) ||
		( (x == 29) && ( (y > 29) && (y < 81) ) ) ||
		( (x == 30) && ( (y > 29) && (y < 82) ) ) ||
		( (x == 31) && ( (y > 29) && (y < 82) ) ) ||
		( (x == 32) && ( (y > 29) && (y < 83) ) ) ||
		( (x == 33) && ( (y > 29) && (y < 83) ) ) ||
		( (x == 34) && ( (y > 29) && (y < 83) ) ) ||
		( (x == 35) && ( (y > 29) && (y < 83) ) ) ||
		( (x == 36) && ( (y > 29) && (y < 83) ) ) ||
		( (x == 37) && ( (y > 29) && (y < 84) ) ) ||
		( (x == 38) && ( (y > 29) && (y < 84) ) ) ||
		( (x == 39) && ( (y > 29) && (y < 84) ) ) ||
		( (x == 40) && ( (y > 29) && (y < 84) ) ) ||
		( (x == 41) && ( (y > 29) && (y < 84) ) ) ||
		( (x == 42) && ( (y > 27) && (y < 84) ) ) ||
		( (x == 43) && ( (y > 26) && (y < 99) ) ) ||
		( (x == 44) && ( (y > 25) && (y < 99) ) ) ||
		( (x == 45) && ( (y > 25) && (y < 99) ) ) ||
		( (x == 46) && ( (y > 24) && (y < 99) ) ) ||
		( (x == 47) && ( (y > 24) && (y < 99) ) ) ||
		( (x == 48) && ( (y > 23) && (y < 99) ) ) ||
		( (x == 49) && ( (y > 22) && (y < 99) ) ) ||
		( (x == 50) && ( (y > 22) && (y < 99) ) ) ||
		( (x == 51) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 52) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 53) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 54) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 55) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 56) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 57) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 58) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 59) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 60) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 61) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 62) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 63) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 64) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 65) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 66) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 67) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 68) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 69) && ( (y > 21) && (y < 99) ) ) ||
		( (x == 70) && ( (y > 22) && (y < 99) ) ) ||
		( (x == 71) && ( (y > 22) && (y < 99) ) ) ||
		( (x == 72) && ( (y > 22) && (y < 99) ) ) ||
		( (x == 73) && ( (y > 23) && (y < 99) ) ) ||
		( (x == 74) && ( (y > 24) && (y < 99) ) ) ||
		( (x == 75) && ( (y > 24) && (y < 99) ) ) ||
		( (x == 76) && ( (y > 24) && (y < 99) ) ) ||
		( (x == 77) && ( (y > 24) && (y < 99) ) ) ||
		( (x == 78) && ( (y > 24) && (y < 99) ) ) ||
		( (x == 79) && ( (y > 25) && (y < 85) ) ) ||
		( (x == 80) && ( (y > 26) && (y < 85) ) ) ||
		( (x == 81) && ( (y > 27) && (y < 85) ) ) ||
		( (x == 82) && ( (y > 27) && (y < 85) ) ) ||
		( (x == 83) && ( (y > 28) && (y < 85) ) ) ||
		( (x == 84) && ( (y > 29) && (y < 85) ) ) ||
		( (x >= 85) && ( (y > 30) && (y < 63) ) ) 
		)
		return 1;
    //Acta Echona
    else if (
            ( (y <= 0) && (x > 68) ) ||
            ( (y == 1)  && (x > 68) ) ||
            ( (y == 2)  && (x > 68) ) ||
            ( (y == 3)  && (x > 73) ) ||
            ( (y == 4)  && (x > 74) ) 
            )
            return 4;
	//Mare Occidens
	else if (x < 78)
		return 2;
	//Mare Tropicum
	else
		return 3;
}

u32 GetDynamicMapSec_MareWW(bool32 useWarpInfo)
{
	//0: OOB
	//1: River Delta
	//2: Mare Tropicum
	//3: Playa Echona

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	//River Delta
	if 
		(
		 ( (x <= 1) && (y < 19) ) ||
		 ( (x == 2) && (y < 17) ) ||
		 ( (x == 3) && (y < 14) ) ||
		 ( (x == 4) && (y > 5 && y < 12) ) 
		)
		return 1;
	//Mare Tropicum
	else if 
		(
		( (x == 11) && (y > 30) ) ||
		( (x == 12) && (y > 29) ) ||
		( (x == 13) && (y > 28) ) ||
		( (x == 14) && (y > 28) ) ||
		( (x == 15) && (y > 27) ) ||
		( (x == 16) && (y > 26) ) ||
		( (x == 17) && (y > 25) ) ||
		( (x == 18) && (y > 25) ) ||
		( (x == 19) && (y > 24) ) ||
		( (x == 20) && (y > 22) ) ||
		( (x == 21) && (y > 18) ) ||
		( (x == 22) && (y > 17) ) ||
		( (x == 23) && (y > 17) ) ||
		( (x == 24) && (y > 16) ) ||
		( (x == 25) && (y > 15) ) ||
		( (x == 26) && (y > 14) ) ||
		( (x == 27) && (y > 13) ) ||
		( (x == 28) && (y > 12) ) ||
		( (x == 29) && (y > 11) ) ||
		( (x == 30) && (y > 11) ) ||
		( (x == 31) && (y >  9) ) ||
		( (x == 32) && (y >  8) ) ||
		( (x == 33) && (y >  8) ) ||
		( (x == 34) && (y >  8) ) ||
		( (x == 35) && (y >  8) ) ||
		( (x == 36) && (y >  8) ) ||
		( (x == 37) && (y >  8) ) ||
		( (x >= 38) && (y >  8) )
		)
		return 2;
	//Playa Echona
	else
		return 3;
}

u32 GetDynamicMapSec_CityClara(bool32 useWarpInfo)
{
	//0: OOB
	//1: Acta Echona
	//2: Silva Profunda
	//3: Via Fidelium
	//4: Sinus Clarus
	//5: Castalia
	//6: Delta Draci
	
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	//Deltus Draci
	if (y > 51 &&  x < 2)
		return 6;
	//Acta Echona
	else if (y > 60)
		return 1;
	//Silva 
	else if (x < 8 && y < 52)
		return 2;
	//Via Fidelium
	else if ( (y < 9) && (x > 60))
		return 3;
	//Sinus Clarus
	else if (x > 72)
		return 4;
	//Delta Draci
	else if (x < 2 && y > 51)
		return 6;
	else 
		return 5;
}

u32 GetDynamicMapSec_MareW(bool32 useWarpInfo)
{
	//0: OOB
	//1: Acta Echona
	//2: Mare Internum
	//3: Mare Tranquillum
	//4: Mare Tropicum
	
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	//Acta Echona
	if 
		(
		( (y <= 3) && (x < 39) ) ||
		( (y == 4) && (x < 34) ) ||
		( (y == 5) && (x < 27) ) ||
		( (y == 6) && (x < 22) ) ||
		( (y == 7) && (x < 16) ) ||
		( (y == 8) && (x < 5) )
		)
			return 1;
	//Mare Internum
	else if
		(
		( (y <= 0) && ( (x < 88) && (x > 51) ) ) ||
		( (y == 1) && ( (x < 87) && (x > 51) ) ) ||
		( (y == 2) && ( (x < 86) && (x > 51) ) ) ||
		( (y == 3) && ( (x < 84) && (x > 52) ) )
		)
			return 2;
	//Mare Tranquillum
	else if
		(
		( (x >= 120) ) ||
		( (x ==  95) && (y < 2) ) ||
		( (x ==  96) && (y < 3) ) ||
		( (x ==  97) && (y < 4) ) ||
		( (x ==  98) && (y < 5) ) ||
		( (x ==  99) && (y < 7) ) ||
		( (x == 100) && (y < 9) ) ||
		( (x == 101) && (y < 10) ) ||
		( (x == 102) && (y < 11) ) ||
		( (x == 103) && (y < 12) ) ||
		( (x == 104) && (y < 14) ) ||
		( (x == 105) && (y < 15) ) ||
		( (x == 106) && (y < 15) ) ||
		( (x == 107) && (y < 16) ) ||
		( (x == 108) && (y < 17) ) ||
		( (x == 109) && (y < 19) ) ||
		( (x == 111) && (y < 20) ) ||
		( (x == 112) && (y < 21) ) ||
		( (x == 113) && (y < 22) ) ||
		( (x == 114) && (y < 24) ) ||
		( (x == 115) && (y < 25) ) ||
		( (x == 116) && (y < 26) ) ||
		( (x == 117) && (y < 27) ) ||
		( (x == 118) && (y < 29) ) ||
		( (x == 119) && (y < 31) ) 
		)
			return 3;
	//Mare Tropica is Default
	else
		return 4;
}

u32 GetDynamicMapSec_SRoute18(bool32 useWarpInfo)
{
	//0: OOB
	//1: Sinus Pacificus
	//2: Castrum
	//3: Sinus Clarus
	//4: Mare Internum
	
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	//Sinus Pacificus (Top Left)
	if 
		(
		(x < 1 &&  y < 11) ||
		(x > 0 && x < 8 && y < 10) ||
		(x > 7 && x < 11 && y < 9) ||
		(x == 11 && y < 8) ||
		(x > 11 && x < 14 && y < 7) ||
		(x > 13 && x < 17 && y < 6) ||
		(x > 16 && x < 20 && y < 3) ||
		(x > 19 && x < 23 && y < 2) ||
		(x > 22 && x < 27 && y < 1) ||
		(x == 27 && y < 2) ||
		(x > 27 && x < 31 && y < 3) ||
		(x > 30 && x < 33 && y < 4) ||
		(x > 32 && y < 5)
		)
		return 1;
	//Castrum (Bottom Right)
	else if 
		( 
        ( (x > 47) && (y > 109) ) || //East of the wall bottom area
        ( (x > 40) && (y > 113) ) || // East of the Rock bottom area
        ( (x == 40) && (y > 120) ) || //Begin step by step of the rocky penninsula below port
        ( (x == 39) && (y > 120) ) ||
        ( (x ==38) && ( (y < 134) && (y > 120) ) ) ||
        ( (x ==37) && ( (y < 134) && (y > 121) ) ) ||
        ( (x ==36) && ( (y < 133) && (y > 121) ) ) ||
        ( (x ==35) && ( (y < 131) && (y > 121) ) ) ||
        ( (x ==34) && ( (y < 130) && (y > 121) ) ) 
        )
		return 2;
	//Sinus Clarus (Down Left)
	else if
		(
		(x < 1 && y > 93) ||
		(x == 1 && y > 94 && y < 111) ||
		(x == 2 && y > 95 && y < 111)
		)
		return 3;
	//Mare Internum (Default)
	else 
		return 4;
}

bool32 GetDynamicMapSec_MareS5(bool32 useWarpInfo)
{
	//1: Mare Tropicum
	//2: Acta Echona
    //3: Isla Pina
	//4: Sirenum Scopuli
	
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }
	
	//Acta Echona - Top Left
	if
		(
        (x < 1 && y < 5) ||
        (x == 1 && y < 5) ||
        (x == 2 && y < 5) ||
        (x == 3 && y < 5) ||
        (x == 4 && y < 5) ||
        (x == 5 && y < 5) ||
        (x == 6 && y < 4) ||
        (x == 7 && y < 3) ||
        (x == 8 && y < 3) ||
        (x == 9 && y < 2) ||
        (x == 10 && y < 2)
		)
		return 2;
    //Isla Pina - 3
    else if
        (
        (x < 1 && y > 30 && y < 57) ||
        (x == 1 && y > 32 && y < 54) ||
        (x == 2 && y > 35 && y < 51) ||
        (x == 3 && y > 37 && y < 49) 
        )
        return 3;
	//Sirenum Scopuli - 4
	else if 
		(
		 (y ==  8 && x > 45 && x < 68) ||
		 (y ==  9 && x > 45 && x < 70) ||
		 (y == 10 && x > 45 && x < 71) ||
		 (y == 11 && x > 45 && x < 71) ||
		 (y == 12 && x > 43 && x < 71) ||
		 (y == 13 && x > 42 && x < 71) ||
		 (y == 14 && x > 38 && x < 71) ||
		 (y == 15 && x > 37 && x < 71) ||
		 (y == 16 && x > 37 && x < 71) ||
		 (y == 17 && x > 37 && x < 71) ||
		 (y == 18 && x > 37 && x < 71) ||
		 (y == 19 && x > 37 && x < 71) ||
		 (y == 20 && x > 37 && x < 71) ||
		 (y == 21 && x > 37 && x < 71) ||
		 (y == 22 && x > 36 && x < 71) ||
		 (y == 23 && x > 35 && x < 70) ||
		 (y == 24 && x > 35 && x < 70) ||
		 (y == 25 && x > 35 && x < 69) ||
		 (y == 26 && x > 35 && x < 69) ||
		 (y == 27 && x > 35 && x < 68) ||
		 (y == 28 && x > 35 && x < 68) ||
		 (y == 29 && x > 35 && x < 67) ||
		 (y == 30 && x > 35 && x < 67) ||
		 (y == 31 && x > 35 && x < 67) ||
		 (y == 32 && x > 26 && x < 67) ||
		 (y == 33 && x > 25 && x < 67) ||
		 (y == 34 && x > 24 && x < 67) ||
		 (y == 35 && x > 24 && x < 66) ||
		 (y == 36 && x > 23 && x < 63) ||
		 (y == 37 && x > 22 && x < 62) ||
		 (y == 38 && x > 21 && x < 61) ||
		 (y == 39 && x > 20 && x < 55) ||
		 (y == 40 && x > 20 && x < 55) ||
		 (y == 41 && x > 19 && x < 55) ||
		 (y == 42 && x > 19 && x < 55) ||
		 (y == 43 && x > 19 && x < 55) ||
		 (y == 44 && x > 19 && x < 55) ||
		 (y == 45 && x > 19 && x < 55) ||
		 (y == 46 && x > 19 && x < 55) ||
		 (y == 47 && x > 19 && x < 55) ||
		 (y == 48 && x > 19 && x < 55) ||
		 (y == 49 && x > 19 && x < 55) ||
		 (y == 50 && x > 19 && x < 55) ||
		 (y == 51 && x > 20 && x < 55) ||
		 (y == 52 && x > 22 && x < 53) ||
		 (y == 53 && x > 23 && x < 53) ||
		 (y == 54 && x > 23 && x < 53) ||
		 (y == 55 && x > 23 && x < 53) ||
		 (y == 56 && x > 23 && x < 53) ||
		 (y == 57 && x > 21 && x < 53) ||
		 (y == 58 && x > 20 && x < 54) ||
		 (y == 59 && x > 17 && x < 54) ||
		 (y == 60 && x > 15 && x < 55) ||
		 (y == 61 && x > 15 && x < 61) ||
		 (y == 62 && x > 15 && x < 61) ||
		 (y == 63 && x > 15 && x < 61) ||
		 (y == 64 && x > 15 && x < 61) ||
		 (y == 65 && x > 15 && x < 61) ||
		 (y == 66 && x > 15 && x < 61) ||
		 (y == 67 && x > 15 && x < 61) ||
		 (y == 68 && x > 15 && x < 61) ||
		 (y == 69 && x > 15 && x < 61) ||
		 (y == 70 && x > 15 && x < 61) ||
		 (y == 71 && x > 15 && x < 61) ||
		 (y == 72 && x > 15 && x < 61) ||
		 (y == 73 && x > 15 && x < 60) ||
		 (y == 74 && x > 16 && x < 60) ||
		 (y == 75 && x > 17 && x < 59) ||
		 (y == 76 && x > 19 && x < 57) ||
		 (y == 77 && x > 21 && x < 55) ||
		 (y == 78 && x > 25 && x < 54) ||
		 (y == 79 && x > 27 && x < 50) 
		 )
		 return 4;
    //Mare Tropicum is Default
	else 
		return 1;
}
	
u32 GetDynamicMapSec_Route4CS(bool32 useWarpInfo)
{	

	//1: Via Fidelium - South of Mountain and Bay
	//2: Via Litoralis - Include grass patch top left and top road area
	//3: Sinus Pacificus - Include most of mount and top and bottom bay beach

    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

    //Via Fidelium - Bottom
    if (y > 41)
        return 1;
    //Via Litoralis - Top and top left grassy area
    else if 
        (
        (y < 11)  ||
        ( (x <= 8)  && (y < 21) ) ||
        ( (x == 9)  && (y < 21) ) ||
        ( (x == 10) && (y < 21) ) ||
        ( (x == 11) && (y < 20) ) ||
        ( (x == 12) && (y < 19) ) ||
        ( (x == 13) && (y < 18) ) ||
        ( (x == 14) && (y < 17) ) ||
        ( (x == 15) && (y < 16) ) ||
        ( (x == 16) && (y < 15) ) ||
        ( (x == 17) && (y < 14) ) ||
        ( (x == 18) && (y < 13) ) ||
        ( (x == 19) && (y < 12) ) 
        )
        return 2;
    //Sinus Pacificus = Default
     else
         return 3;

}


u32 GetDynamicMapSec_Route6CS(bool32 useWarpInfo)
{

    //1: Via Litoralis
    //2: Villa Vivaria
    //3: Sinus Pacificus
    
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }


    //1: Via Litoralis - Top Left maybe bottom Right
    if (y < 11 && x < 43)
        return 1;
    //2: Villa Safari - Top Right
    else if (x > 43 || (x == 43 && y < 8) )
        return 2;
    //3: Sinus Pacificus - Default
    else
        return 3;
}

u32 GetDynamicMapSec_Route7CS(bool32 useWarpInfo)
{
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

    //1: Via Litoralis
    //2: Mare Internum
    //3: Montes Vigiliae
    //4: Villa Vallis
    //5: Sabina Nova


    //Via Litoralis
    if (y < 28)
        return 1;
    //Mare Internum
    else if (x < 4 && y < 45)
        return 2;
    //Montes Vigiliae
    else if 
        (
        (y > 74) ||
        ( (y == 74) && (x > 7) ) ||
        ( (y == 73) && (x > 9) ) ||
        ( (y == 72) && (x > 10) ) ||
        ( (y == 71) && (x > 10) ) ||
        ( (y == 70) && (x > 10) ) ||
        ( (y == 69) && (x > 10) ) ||
        ( (y == 68) && (x > 10) ) ||
        ( (y == 67) && (x > 25) ) 
        )
        return 3;
    //Villa Vallis
    else if (y > 46)
        return 4;
    //Sabina Nova
    else
        return 5;
}

u32 GetDynamicMapSec_Route5CS(bool32 useWarpInfo)
{

	//1: Venator Mons
	//2: Via Litoralis
	//3: Villa Venatorum

    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("Route5CS\nx: %d\ny: %d\n", x, y);

	//Venator Mons
	if 
		(
		(x < 18) ||
		(x == 18 && ( (y > 14) && (y < 18) ) ) ||
		(x == 19 && ( y == 16 || y == 17) )
		)
			return 1;
	//Via Litoralis
	else if (x > 44)
		return 2;
	//Villa Venatorum is default
	else 
		return 3;
}

bool32 IsSanjoSabinaNova(bool32 useWarpInfo) 
{

   	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	if (x > 26 && y < 17)
		return FALSE;
	else
		return TRUE;
}

bool32 IsDoakTownRobustica(bool32 useWarpInfo) 
{

   	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	if ( (y > 15 && y < 25) && (x > 24) )
		return FALSE;
	else
		return TRUE;
}

bool32 IsSRoute19MareInternum(bool32 useWarpInfo) 
{

   	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	if 
		(
		( (x == 16) && (y > 83) ) ||
		( (x == 17) && (y > 82) ) ||
		( (x == 18) && (y > 82) ) ||
		( (x == 19) && (y > 82) ) ||
		( (x == 20) && (y > 81) ) ||
		( (x == 21) && (y > 81) ) ||
		( (x == 22) && (y > 81) ) ||
		( (x == 23) && (y > 80) ) ||
		( (x == 24) && (y > 79) ) ||
		( (x == 25) && (y > 78) ) ||
		( (x == 26) && (y > 74) )
		)
		return FALSE;
	else
		return TRUE;
}

bool32 IsRoute9CSViaSaxosa(bool32 useWarpInfo)
{
   	
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

    if 
        (
        (y > 32) ||
        (x < 6 && y > 26)
        )
        return FALSE;
    else
        return TRUE;
}

bool32 IsRoute16CSVenatorMons(bool32 useWarpInfo)
{
   	
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	if 
		(
		( (y == 11) && (x > 28) ) ||
		( (y == 12) && (x > 23) ) ||
		( (y == 13) && (x > 13) ) ||
		( (y == 14) && (x > 13) ) ||
		( (y == 15) && (x > 13) ) ||
		( (y == 16) && (x > 13) ) ||
		( (y == 17) && (x > 13) ) ||
		( (y == 18) && (x > 13) ) ||
		( (y == 19) && (x > 13) ) ||
		( (y == 20) && (x > 13) ) ||
		( (y == 21) && (x > 13) ) ||
		( (y == 22) && (x > 13) ) ||
		( (y == 23) && (x > 14) ) ||
		( (y == 24) && (x > 14) ) ||
		( (y == 25) && (x > 14) ) ||
		( (y == 26) && (x > 14) ) ||
		( (y == 27) && (x > 14) ) ||
		( (y == 28) && (x > 14) ) ||
		( (y == 29) && (x > 14) ) ||
		( (y == 30) && (x > 14) ) ||
		( (y == 31) && (x > 14) ) ||
		( (y == 32) && (x > 14) ) ||
		( (y == 33) && (x > 14) ) ||
		( (y == 34) && (x > 15) ) ||
		( (y == 35) && ( (x > 15) && (x < 41) ) ) ||
		( (y == 36) && ( (x > 15) && (x < 40) ) ) ||
		( (y == 37) && ( (x > 15) && (x < 39) ) ) ||
		( (y == 38) && ( (x > 15) && (x < 37) ) ) ||
		( (y == 39) && ( (x > 16) && (x < 35) ) ) ||
		( (y == 40) && ( (x > 16) && (x < 34) ) ) ||
		( (y == 41) && ( (x > 16) && (x < 31) ) ) ||
		( (y == 42) && ( (x > 17) && (x < 29) ) ) ||
		( (y == 43) && ( (x > 18) && (x < 26) ) )
		)
		return FALSE;
	else
		return TRUE;
}

u32 GetDynamicMapSec_Tucson(bool32 useWarpInfo)
{
	//1: Via Magna
	//2: Oasis
	//3: Deseret

    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	//Via Magna
	if 
		(
		(x > 117) && (y > 26)
		)
			return 1;
	//Oasis
	else if ( x > 93 && y < 27)
		return 2;
	//Default return Deseret
	else 
		return 3;
}

bool32 IsPyramidsDCactorum(bool32 useWarpInfo)
{
   	
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	if 
		(
        (x > 52 && y < 58) ||
        (x == 52 && y < 47) ||
        (x == 51 && y < 37) ||
        (x == 50 && y < 35) ||
        (x == 49 && y < 35) ||
        (x == 48 && y < 32) ||
        (x == 47 && y < 30) ||
        (x == 46 && y < 27) ||
        (x == 45 && y < 16)
        )
        return FALSE;
    else
        return TRUE;
}

bool32 GetDynamicMapSec_Vegas(bool32 useWarpInfo)
{

	//1: Peccatum
	//2: Via Magna
	//3: D. Columnaris
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_Vegas\nuseWarpInfo: %d\nx: %d\ny: %d\nsWarpDestination.x: %d\nsWarpDestination.y: %d", useWarpInfo, x, y,sWarpDestination.x, sWarpDestination.x);

	//Via Magna
	if (x > 18 && x < 27 && y > 26)
		return 2;
	//D. Columnaris
	else if (x < 7 && y > 17)
		return 3;
	else
		return 1;
}

bool32 GetDynamicMapSec_EliciusBeach(bool32 useWarpInfo)
{
	//1: Via Saxosa
	//2: Tranquillitas
    //3: Montes  Vigilliae
	//4: Acta Tranquilla
    //5: Mare Tranquiluma
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_EliciusBeach\nuseWarpInfo: %d\nx: %d\ny: %d\nsWarpDestination.x: %d\nsWarpDestination.y: %d", useWarpInfo, x, y,sWarpDestination.x, sWarpDestination.x);

	//Via Saxosa
    if (x < 5 && y < 14)
        return 1;
	//Tranquilitas
    else if (y < 31)
        return 2;
    //Montes Vigiliae
    else if 
        (
        (x <= 1 && y < 57) ||
        (x == 2 && y < 57) ||
        (x == 3 && y < 57) ||
        (x == 4 && y < 57) ||
        (x == 5 && y < 57) ||
        (x == 6 && y < 57) ||
        (x == 7 && y < 56) ||
        (x == 8 && y < 56 && y > 50)
        )
        return 3;
    //Acta Tranquilla
     else if
		 (
		  (x == 6  && y == 57) ||
		  (x == 7  && y < 58) ||
		  (x == 8  && y < 58) ||
		  (x == 9  && y < 58) ||
		  (x == 10 && y < 58) ||
		  (x == 11 && y < 58) ||
		  (x == 12 && y < 58) ||
		  (x == 13 && y < 58) ||
		  (x == 14 && y < 58) ||
		  (x == 15 && y < 58) ||
		  (x == 16 && y < 58) ||
		  (x == 17 && y < 58) ||
		  (x == 18 && y < 56) ||
		  (x == 19 && y < 55) ||
		  (x == 20 && y < 54) ||
		  (x == 21 && y < 53) ||
		  (x == 22 && y < 52) ||
		  (x == 23 && y < 52) ||
		  (x == 24 && y < 51) ||
		  (x == 25 && y < 50) ||
		  (x == 26 && y < 50) ||
		  (x == 27 && y < 49) ||
		  (x == 28 && y < 49) ||
		  (x == 29 && y < 48) ||
		  (x == 30 && y < 48) ||
		  (x == 31 && y < 48) ||
		  (x == 32 && y < 47) ||
		  (x == 33 && y < 47) ||
		  (x == 34 && y < 47) ||
		  (x == 35 && y < 47) ||
		  (x == 36 && y < 47) ||
		  (x == 37 && y < 46) ||
		  (x == 38 && y < 46) ||
		  (x == 39 && y < 46) ||
		  (x == 40 && y < 46) ||
		  (x >= 41 && y < 46) 
		  )
		  return 4;
	//Default Mare Tranquilum
	else
		return 5;
}

bool32 GetDynamicMapSec_Route10CS(bool32 useWarpInfo)
{
	//1: Tranquillitas
	//2: Acta Tranquilla
    //3: Mare Tranquiluma
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_Route10CS\nuseWarpInfo: %d\nx: %d\ny: %d\nsWarpDestination.x: %d\nsWarpDestination.y: %d", useWarpInfo, x, y,sWarpDestination.x, sWarpDestination.x);

    //Tranquillitas
    if 
        (
        (x < 4 && y < 15) ||
        (x < 9 && y < 11)
        )
        return 1;
    //Mare Tranquillum
    else if 
        (
        (y > 29) ||
        (y == 29 && x > 12 && x < 72) ||
        (y == 28 && x > 16 && x < 25) ||
        (y == 28 && x > 36 && x < 45) ||
        (y == 28 && x > 60 && x < 68) 
        )
        return 3;
    //Default is Acta Tranquilla
    else 
        return 2;
}

bool32 GetDynamicMapSec_Route11CS(bool32 useWarpInfo)
{
	//1: Portus Urbis
	//2: Acta Tranquilla
    //3: Mare Tranquiluma
    s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_Route11CS\nuseWarpInfo: %d\nx: %d\ny: %d\nsWarpDestination.x: %d\nsWarpDestination.y: %d", useWarpInfo, x, y,sWarpDestination.x, sWarpDestination.x);


	//Left side - Top is all Acta, bottom all Mare
	if (x < 10) {
		if (y < 41)
			return 2;
		else
			return 3;
	}
	//Right / most the map - top is Portus bottom is Mare
	else {
		if (y < 46)
			return 1;
		else
			return 3;
	}

}

bool32 IsPenninsulaECastrum(bool32 useWarpInfo)
{
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

    if (
       (y == 21 && x > 72) ||
       (y == 22 && x > 43 && x < 58) ||
       (y == 22 && x > 72) ||
       (y == 23 && x > 35) ||
       (y == 24 && x > 34) ||
       (y == 25 && x > 25) ||
       (y == 26 && x > 21) ||
       (y == 27 && x > 21) ||
       (y == 28 && x > 21) ||
       (y == 29 && x > 11) ||
       (y == 30 && x > 11) ||
       (y > 30)
       )
        return FALSE;
    else
        return TRUE;

}

bool32 GetDynamicMapSec_Hippodrome(bool32 useWarpInfo)
{
	//1: Villae Rusticae
	//2: Circus
	//3: Ilium
	//4: Urbia
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	if (x < 10)
		return 1;
	else if (x > 14 && y > 5 && y < 61)
		return 2;
	else if (y < 1 && x > 20)
		return 3;
	else
		return 4;
}

bool32 IsBikeMapEViaMagna(bool32 useWarpInfo)
{
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

    if (y > 29 && x < 123)
        return FALSE;
    else
        return TRUE;
}

bool32 IsBikeMapWViaMagna(bool32 useWarpInfo)
{
	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

    if (y > 27 && x > 135)
        return FALSE;
    else
        return TRUE;
}

bool32 IsBikeRouteFarmViaMagna(bool32 useWarpInfo)
{
	s16 x;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
    }

    if (x > 20)
        return FALSE;
    else
        return TRUE;
}

bool32 IsSanjoRockFillerSabinaNova(bool32 useWarpInfo)
{
	s16 y;
    if (useWarpInfo) 
    {
        y = sWarpDestination.y;
    } else
    {
        y = gSaveBlock1Ptr->pos.y;
    }

    if (y > 4)
        return TRUE;
    else
        return FALSE;
}

bool32 IsGatoCityParkNThermae(bool32 useWarpInfo)
{
	s16 y, x;
    if (useWarpInfo) 
    {
        y = sWarpDestination.y;
        x = sWarpDestination.x;
    } else
    {
        y = gSaveBlock1Ptr->pos.y;
        x = gSaveBlock1Ptr->pos.x;
    }

    if 
		(
		(x == 18 && y < 17) ||
		(x == 19 && y < 23) ||
		(x == 20 && y < 25) ||
		(x == 21 && y < 25) ||
		(x == 22 && y < 27) ||
		(x == 23 && y < 27) ||
		(x > 23 && y < 28)
		)
        return TRUE;
    else
        return FALSE;
}

u32 GetDynamicMapSec_MareS4(bool32 useWarpInfo)
{

	//1: Mare Tropicum
	//2: Mare Tranquillum
	//3: Mare Subtropicum
    //4: Isla Herba Bona
    //5: Isla Hesperia
    //6: Scylla Charybdis

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS4\nX %d\nY %d", x, y);

    //Mare Tranquillum
    if
        (
        (x == 75 && y < 1) ||
        (x == 76 && y < 2) ||
        (x == 77 && y < 3) ||
        (x == 78 && y < 4) ||
        (x == 79 && y < 5) ||
        (x == 80 && y < 7) ||
        (x == 81 && y < 8) ||
        (x == 82 && y < 9) ||
        (x == 83 && y < 10) ||
        (x == 84 && y < 10) ||
        (x >= 85 && y < 10)
        )
        return 2;
    //Mare Subtropicum
    else if
        (
        (x == 72 && y > 84) ||
        (x == 73 && y > 82) ||
        (x == 74 && y > 80) ||
        (x == 75 && y > 78) ||
        (x == 76 && y > 75) ||
        (x == 77 && y > 73) ||
        (x == 78 && y > 71) ||
        (x == 79 && y > 68) ||
        (x == 80 && y > 66) ||
        (x == 81 && y > 64) ||
        (x == 82 && y > 62) ||
        (x == 83 && y > 57) ||
        (x == 84 && y > 58) ||
        (x >= 85 && y > 58)
        )
        return 3;
    //Isla Herba Bona
    else if
        (
        (x == 63 && y > 21 && y < 40) ||
        (x == 64 && y > 21 && y < 43) ||
        (x == 65 && y > 18 && y < 45) ||
        (x == 66 && y > 15 && y < 45) ||
        (x == 67 && y > 13 && y < 47) ||
        (x == 68 && y > 13 && y < 47) ||
        (x == 69 && y > 12 && y < 47) ||
        (x == 70 && y > 12 && y < 48) ||
        (x == 71 && y > 12 && y < 48) ||
        (x == 72 && y > 10 && y < 45) ||
        (x == 73 && y > 10 && y < 45) ||
        (x == 74 && y >  9 && y < 46) ||
        (x == 75 && y >  9 && y < 46) ||
        (x == 76 && y >  9 && y < 43) ||
        (x == 77 && y >  9 && y < 46) ||
        (x == 78 && y >  9 && y < 47) ||
        (x == 79 && y >  9 && y < 48) ||
        (x == 80 && y >  9 && y < 48) ||
        (x == 80 && y > 52 && y < 55) || //Special Case near whirlpool
        (x == 81 && y >  9 && y < 56) ||
        (x == 82 && y >  9 && y < 57) ||
        (x == 83 && y >  9 && y < 58) ||
        (x == 84 && y >  9 && y < 59) ||
        (x >= 85 && y >  9 && y < 59)
        )
        return 4;
    //Isla Hesperia
    else if 
        (
        (x == 19 && y > 83) ||
        (x == 20 && y > 82) ||
        (x == 21 && y > 82) ||
        (x == 22 && y > 81) ||
        (x == 23 && y > 81) ||
        (x == 24 && y > 78) ||
        (x == 25 && y > 77) ||
        (x == 26 && y > 75) ||
        (x == 27 && y > 73) ||
        (x == 28 && y > 72) ||
        (x == 29 && y > 71) ||
        (x == 30 && y > 69) ||
        (x == 31 && y > 68) ||
        (x == 32 && y > 67) ||
        (x == 33 && y > 66) ||
        (x == 34 && y > 65) ||
        (x == 35 && y > 64) ||
        (x == 36 && y > 63) ||
        (x == 37 && y > 62) ||
        (x == 38 && y > 61) ||
        (x == 39 && y > 61) ||
        (x == 40 && y > 59) ||
        (x == 41 && y > 58) ||
        (x == 42 && y > 57) ||
        (x == 43 && y > 56) ||
        (x == 44 && y > 55) ||
        (x == 45 && y > 54) ||
        (x == 46 && y > 54) ||
        (x == 47 && y > 53) ||
        (x == 48 && y > 52) ||
        (x == 49 && y > 50) ||
        (x == 50 && y > 49) ||
        (x == 51 && y > 48) ||
        (x == 52 && y > 47) ||
        (x == 53 && y > 47) ||
        (x == 54 && y > 46) ||
        (x == 55 && y > 46) ||
        (x == 56 && y > 46) ||
        (x == 57 && y > 46) ||
        (x == 58 && y > 46) ||
        (x == 59 && y > 46) ||
        (x == 60 && y > 46) ||
        (x == 61 && y > 46) ||
        (x == 62 && y > 46) ||
        (x == 63 && y > 46) ||
        (x == 64 && y > 46) ||
        (x == 65 && y > 46) ||
        (x == 66 && y > 46) ||
        (x == 67 && y > 46) ||
        (x == 68 && y > 46) ||
        (x == 69 && y > 46) ||
        (x == 70 && y > 47 && y != 49) ||
        (x == 71 && y > 52) ||
        (x == 72 && y > 53 && y < 85) ||
        (x == 73 && y > 53 && y < 83) ||
        (x == 74 && y > 55 && y < 81) ||
        (x == 75 && y > 55 && y < 79) ||
        (x == 76 && y > 57 && y < 76) ||
        (x == 77 && y > 57 && y < 74) ||
        (x == 78 && y > 54 && y < 72) ||
        (x == 79 && y > 54 && y < 69) ||
        (x == 80 && y > 54 && y < 67) ||
        (x == 81 && y > 55 && y < 65) ||
        (x == 82 && y > 56 && y < 63) 
        )
        return 5;
    //Scylla Charybdis
    else if
        (
        (x == 69 && y == 49) ||
        (x == 70 && y > 46 && y < 52) ||
        (x == 71 && y > 46 && y < 52) ||
        (x == 72 && y > 45 && y < 53) ||
        (x == 73 && y > 45 && y < 54) ||
        (x == 74 && y > 43 && y < 54) ||
        (x == 75 && y > 43 && y < 56) ||
        (x == 76 && y > 46 && y < 55) ||
        (x == 77 && y > 47 && y < 56) ||
        (x == 78 && y > 48 && y < 55) ||
        (x == 79 && y > 48 && y < 55) ||
        (x == 80 && y == 52)
        )
        return 6;
    //Mare Tropicum is Default
    else 
        return 1;
}

u32 GetDynamicMapSec_MareS3(bool32 useWarpInfo)
{

	//1: Mare Tranquillum
	//2: Mare Subtropicum
	//3: Isla Herba Bona

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS3\nX %d\nY %d", x, y);

    //Mare Tropicum - Top
    if
        (
        (x < 7   && y < 10) ||
        (x == 7  && y < 11) ||
        (x == 8  && y < 12) ||
        (x == 9  && y < 12) ||
        (x == 10 && y < 12) ||
        (x == 11 && y < 13) ||
        (x == 12 && y < 13) ||
        (x == 13 && y < 14) ||
        (x == 14 && y < 14) ||
        (x == 15 && y < 15) ||
        (x == 16 && y < 15) ||
        (x == 17 && y < 16) ||
        (x == 18 && y < 17) ||
        (x == 19 && y < 18) ||
        (x == 20 && y < 19) ||
        (x == 21 && y < 20) ||
        (x == 22 && y < 21) ||
        (x == 23 && y < 22) ||
        (x == 24 && y < 23) ||
        (x == 25 && y < 24) ||
        (x == 26 && y < 25) ||
        (x == 27 && y < 26) ||
        (x == 28 && y < 26) ||
        (x == 29 && y < 26) ||
        (x == 30 && y < 26) ||
        (x == 31 && y < 26) ||
        (x == 32 && y < 25) ||
        (x == 33 && y < 25) ||
        (x == 34 && y < 25) ||
        (x == 35 && y < 25) ||
        (x == 36 && y < 25) ||
        (x == 37 && y < 25) ||
        (x == 38 && y < 25) ||
        (x == 39 && y < 25) ||
        (x == 40 && y < 25) ||
        (x == 41 && y < 25) ||
        (x == 42 && y < 25) ||
        (x == 43 && y < 25) ||
        (x == 44 && y < 25) ||
        (x == 45 && y < 25) ||
        (x == 46 && y < 25) ||
        (x == 47 && y < 25) ||
        (x == 48 && y < 25) ||
        (x == 49 && y < 25) ||
        (x == 50 && y < 25) ||
        (x == 51 && y < 25) ||
        (x == 52 && y < 25) ||
        (x == 53 && y < 25) ||
        (x == 54 && y < 25) ||
        (x == 55 && y < 25) ||
        (x == 56 && y < 25) ||
        (x == 57 && y < 25) ||
        (x == 58 && y < 25) ||
        (x == 59 && y < 25) ||
        (x == 60 && y < 25) ||
        (x == 61 && y < 26) ||
        (x == 62 && y < 26) ||
        (x == 63 && y < 26) ||
        (x == 64 && y < 27) ||
        (x == 65 && y < 28) ||
        (x == 66 && y < 29) ||
        (x == 67 && y < 30) ||
        (x == 68 && y < 30) ||
        (x == 69 && y < 32) ||
        (x == 70 && y < 33) ||
        (x == 71 && y < 34) ||
        (x == 72 && y < 35) ||
        (x == 73 && y < 35) ||
        (x == 74 && y < 36) ||
        (x == 75 && y < 37) ||
        (x == 76 && y < 37) ||
        (x == 77 && y < 38) ||
        (x == 78 && y < 38) ||
        (x == 79 && y < 39) ||
        (x == 80 && y < 39) ||
        (x == 81 && y < 40) ||
        (x == 82 && y < 40) ||
        (x == 83 && y < 40) ||
        (x == 84 && y < 40) ||
        (x >= 85 && y < 40) 
        )
        return 1;
    //Mare Subtropicum
    else if
        (
        (x < 18 && y > 59) ||
        (x == 18 && y > 60) ||
        (x == 19 && y > 73) ||
        (x == 20 && y > 80) ||
        (x == 21 && y > 84) ||
        (x == 51 && y > 84) ||
        (x == 52 && y > 84) ||
        (x == 53 && y > 84) ||
        (x == 54 && y > 84) ||
        (x == 55 && y > 84) ||
        (x == 56 && y > 83) ||
        (x == 57 && y > 83) ||
        (x == 58 && y > 83) ||
        (x == 59 && y > 83) ||
        (x == 60 && y > 83) ||
        (x == 61 && y > 83) ||
        (x == 62 && y > 82) ||
        (x == 63 && y > 82) ||
        (x == 64 && y > 82) ||
        (x == 65 && y > 81) ||
        (x == 66 && y > 81) ||
        (x == 67 && y > 80) ||
        (x == 68 && y > 80) ||
        (x == 69 && y > 79) ||
        (x == 70 && y > 79) ||
        (x == 71 && y > 79) ||
        (x == 72 && y > 79) ||
        (x == 73 && y > 79) ||
        (x == 74 && y > 78) ||
        (x == 75 && y > 78) ||
        (x == 76 && y > 78) ||
        (x == 77 && y > 77) ||
        (x == 78 && y > 77) ||
        (x == 79 && y > 76) ||
        (x == 80 && y > 75) ||
        (x == 81 && y > 75) ||
        (x == 82 && y > 74) ||
        (x == 83 && y > 74) ||
        (x == 84 && y > 73) ||
        (x >= 85 && y > 73)
        )
        return 2;
    //Isla Herba Bona is default
    else
        return 3;
}

u32 GetDynamicMapSec_MareS2(bool32 useWarpInfo)
{

	//1: Mare Tranquillum
	//2: Mare Mortuorum
	//3: Mare Subtropicum
	//4: Isla Herba Bona
	//5: Mortia

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS2\nX %d\nY %d", x, y);

	//Mare Tranquilluma
	if 
		(
		(x  < 7  && y < 41) ||
		(x == 7  && y < 39) ||
		(x == 8  && y < 36) ||
		(x == 9  && y < 33) ||
		(x == 10 && y < 31) ||
		(x == 11 && y < 29) ||
		(x == 12 && y < 27) ||
		(x == 13 && y < 25) ||
		(x == 14 && y < 22) ||
		(x == 15 && y < 20) ||
		(x == 16 && y < 17) ||
		(x == 17 && y < 14) ||
		(x == 18 && y < 12) ||
		(x == 19 && y < 11) ||
		(x == 20 && y < 10) ||
		(x == 21 && y <  8) ||
		(x == 22 && y <  6) ||
		(x == 23 && y <  5) ||
		(x == 24 && y <  4) 
		)
		return 1;
	//3: Mare Subtropicum
	else if 
		(
		(x < 1   && y > 73) ||
		(x == 1  && y > 72) ||
		(x == 2  && y > 70) ||
		(x == 3  && y > 70) ||
		(x == 4  && y > 69) ||
		(x == 5  && y > 74) ||
		(x == 6  && y > 79) ||
		(x == 7  && y > 80) ||
		(x == 8  && y > 81) ||
		(x == 9  && y > 82) ||
		(x == 10 && y > 83) ||
		(x == 11 && y > 83) ||
		(x == 12 && y > 84) ||
		(x == 13 && y > 84) 
		)
		return 3;
	//4: Isla Herba Bona
	else if
		(
		(x  < 1  && y > 40 && y < 74) ||
		(x == 1  && y > 40 && y < 73) ||
		(x == 2  && y > 40 && y < 71) ||
		(x == 3  && y > 40 && y < 71) ||
		(x == 4  && y > 40 && y < 70) ||
		(x == 5  && y > 40 && y < 69) ||
		(x == 6  && y > 40 && y < 68) ||
		(x == 7  && y > 40 && y < 68) ||
		(x == 8  && y > 40 && y < 67) ||
		(x == 9  && y > 42 && y < 66) ||
		(x == 10 && y > 43 && y < 65) ||
		(x == 11 && y > 46 && y < 62) 
		)
		return 4;
	//5: Mortia
	else if (x > 76 && y < 6)
		return 5;
	//Default is 2 = Mare Mortuorum
	else 
		return 2;
}

u32 GetDynamicMapSec_MareS1(bool32 useWarpInfo)
{

    //1: Mortia
	//2: Mare Mortuorum

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS1\nX %d\nY %d", x, y);

	//Mortia
    if
        (
        (y < 14) ||
        (y == 14 && x > 1) ||
        (y == 15 && x > 2) ||
        (y == 16 && x > 2) ||
        (y == 17 && x > 2) ||
        (y == 18 && x > 2) ||
        (y == 19 && x > 2) ||
        (y == 20 && x > 3) ||
        (y == 21 && x > 3) ||
        (y == 22 && x > 4) ||
        (y == 23 && x > 4) ||
        (y == 24 && x > 5) ||
        (y == 25 && x > 5) ||
        (y == 26 && x > 6) ||
        (y == 27 && x > 6) ||
        (y == 28 && x > 6) ||
        (y == 29 && x > 6) ||
        (y == 30 && x > 7) ||
        (y == 31 && x > 7) ||
        (y == 32 && x > 7) ||
        (y == 33 && x > 7) ||
        (y == 34 && x > 7) ||
        (y == 35 && x > 8) ||
        (y == 36 && x > 8) ||
        (y == 37 && x > 8) ||
        (y == 38 && x > 8) ||
        (y == 39 && x > 8) ||
        (y == 40 && x > 9) ||
        (y == 41 && x > 9) ||
        (y == 42 && x > 9) ||
        (y == 43 && x > 9) ||
        (y == 44 && x > 10) ||
        (y == 45 && x > 10) ||
        (y == 46 && x > 10) ||
        (y == 47 && x > 10) ||
        (y == 48 && x > 10) ||
        (y == 49 && x > 10) ||
        (y == 50 && x > 10) ||
        (y == 51 && x > 10) ||
        (y == 52 && x > 10) ||
        (y == 53 && x > 10) ||
        (y == 54 && x > 10) ||
        (y == 55 && x > 10) ||
        (y == 56 && x > 10) ||
        (y == 57 && x > 10) ||
        (y == 58 && x > 10) ||
        (y == 59 && x > 10) ||
        (y == 60 && x > 9 && x != 55 && x != 56) || //Special Case
        (y == 61 && x > 9 && x != 55 && x != 56) || //Special Case
        (y == 62 && x > 9 && x < 52) || //Special Case
        (y == 62 && x > 59) || //Special Case
        (y == 63 && x > 9 && x < 50) || //Special Case
        (y == 64 && x > 10 && x < 49)    //Special Case
        )
            return 1;
        //Mare Mortuorum is default
        else
            return 2;
}

u32 GetDynamicMapSec_BigIslandN(bool32 useWarpInfo)
{

    //1: Mare Mortuorum
    //2: Mare Oriens
    //3: Mare Subtropicum
    //4: Isla Ignifera

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_BigIslandN\nX: %d\nY: %d", x, y);

    //1: Mare Mortuorum
    if 
        (
        (y < 1 && x > 14) ||
        (y == 1 && x > 16) ||
        (y == 2 && x > 17) ||
        (y == 3 && x > 18) ||
        (y == 4 && x > 22) ||
        (y == 5 && x > 42 && x < 163) || //Special Case
        (y == 6 && x > 47 && x < 162) || //Special Case
        (y == 7 && x > 68 && x < 79) || //Special Case
        (y == 7 && x > 94 && x < 160) || //Special Case
        (y == 8 && x > 71 && x < 79) || //Special Case
        (y == 8 && x > 94 && x < 123) || //Special Case
        (y == 8 && x > 138 && x < 155) || //Special Case
        (y == 9 && x > 108 && x < 118) || //Special Case
        (y == 9 && x > 139 && x < 151) || //Special Case
        (y == 10 && x > 140 && x < 145) //Special Case
        )
        return 1;
    //2: Mare Oriens
    else if
        (
        (x == 134 && y > 41) ||
        (x == 135 && y > 39) ||
        (x == 136 && y > 36) ||
        (x == 137 && y > 34) ||
        (x == 138 && y > 32) ||
        (x == 139 && y > 30) ||
        (x == 140 && y > 29) ||
        (x == 141 && y > 28) ||
        (x == 142 && y > 26) || // Special Case
        (x == 142 && y > 10 && y < 14) || // Special Case
        (x == 143 && y > 10) ||
        (x == 144 && y > 10) || 
        (x == 145 && y > 9) ||
        (x == 146 && y > 9) ||
        (x == 147 && y > 9) ||
        (x == 148 && y > 9) ||
        (x == 149 && y > 9) ||
        (x == 150 && y > 9) ||
        (x == 151 && y > 8) ||
        (x == 152 && y > 8) ||
        (x == 153 && y > 8) ||
        (x == 154 && y > 8) ||
        (x == 155 && y > 7) ||
        (x == 156 && y > 7) ||
        (x == 157 && y > 7) ||
        (x == 158 && y > 7) ||
        (x == 159 && y > 7) ||
        (x == 160 && y > 6) ||
        (x == 161 && y > 6) ||
        (x == 162 && y > 5) ||
        (x == 163 && y > 5)
        )
        return 2;
    //3: Mare Subtropicum
    //Top
    else if 
        (
        (y < 1 && x < 15) ||
        (y == 1 && x < 17) ||
        (y == 2 && x < 18) ||
        (y == 3 && x < 19) ||
        (y == 4 && x < 6) ||
        (y == 5 && x < 6) ||
        (y == 6 && x < 6) ||
        (y == 7 && x < 6) ||
        (y == 8 && x < 1)
        )
        return 3;
    //Bottom
    else if
        (
        (x < 1 && y > 23) ||
        (x == 1 && y > 24) ||
        (x == 2 && y > 26) ||
        (x == 3 && y > 27) ||
        (x == 4 && y > 27) ||
        (x == 5 && y > 27) ||
        (x == 6 && y > 27) ||
        (x == 7 && y > 27) ||
        (x == 8 && y > 27) ||
        (x == 9 && y > 27) ||
        (x == 10 && y > 27) ||
        (x == 12 && y > 27) ||
        (x == 13 && y > 28) ||
        (x == 14 && y > 28) ||
        (x == 15 && y > 28) ||
        (x == 16 && y > 29) ||
        (x == 17 && y > 30) ||
        (x == 18 && y > 32 && y < 35) //Special Case
        )
        return 3;
    //4: Isla Ignifera is Default
    else
        return 4;
}

u32 GetDynamicMapSec_BigIslandS(bool32 useWarpInfo)
{

    //1: Ignis Mons
    //2: Isla Ignifera
    //3: Mare Subtropicum
    //4: Mare Oriens

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_BigIslandS\nX: %d\nY: %d", x, y);

    //1: Ignis Mons
    if
        (
        (x == 32 && y > 6 && y < 35) ||
        (x == 33 && y > 5 && y < 37) ||
        (x == 34 && y > 4 && y < 41) ||
        (x == 35 && y > 4 && y < 41) ||
        (x == 36 && y > 4 && y < 43) ||
        (x == 37 && y > 4 && y < 43) ||
        (x == 38 && y > 4 && y < 45) ||
        (x == 39 && y > 4 && y < 46) ||
        (x == 40 && y < 48) ||
        (x == 41 && y < 48) ||
        (x == 42 && y < 49) ||
        (x == 43 && y < 50) ||
        (x == 44 && y < 51) ||
        (x == 45 && y < 51) ||
        (x == 46 && y < 52) ||
        (x == 47 && y < 52) ||
        (x == 48 && y < 50) ||
        (x == 49 && y < 50) ||
        (x == 50 && y < 50) ||
        (x == 51 && y < 50) ||
        (x == 52 && y < 50) ||
        (x == 53 && y < 48) ||
        (x == 54 && y < 48) ||
        (x == 55 && y < 46) ||
        (x == 56 && y < 46) ||
        (x == 57 && y < 44) ||
        (x == 58 && y < 44) ||
        (x == 59 && y < 40) ||
        (x == 60 && y < 40) 
        )
        return 1;
    //3: Mare Subtropicum
    else if 
        (
        (x < 1 && y > 26) ||
        (x == 1 && y > 26) ||
        (x == 2 && y > 27) ||
        (x == 3 && y > 27) ||
        (x == 4 && y > 28) ||
        (x == 5 && y > 28) ||
        (x == 6 && y > 30) ||
        (x == 7 && y > 30) ||
        (x == 8 && y > 31) ||
        (x == 9 && y > 31) ||
        (x == 10 && y > 32) ||
        (x == 11 && y > 34) ||
        (x == 12 && y > 34) ||
        (x == 13 && y > 34) ||
        (x == 14 && y > 35) ||
        (x == 15 && y > 36) ||
        (x == 16 && y > 37) ||
        (x == 17 && y > 38) ||
        (x == 18 && y > 39) ||
        (x == 19 && y > 39) ||
        (x == 20 && y > 42) ||
        (x == 21 && y > 42) ||
        (x == 22 && y > 43) ||
        (x == 23 && y > 44) ||
        (x == 24 && y > 44) ||
        (x == 25 && y > 45) ||
        (x == 26 && y > 46) ||
        (x == 27 && y > 47) ||
        (x == 28 && y > 48) ||
        (x == 29 && y > 49) ||
        (x == 30 && y > 50) ||
        (x == 31 && y > 52) ||
        (x == 32 && y > 53) ||
        (x == 33 && y > 54) ||
        (x == 34 && y > 56) ||
        (x == 35 && y > 57) ||
        (x == 36 && y > 58) ||
        (x == 37 && y > 58) 
        )
        return 3;
    //4: Mare Oriens
    else if 
        (
        (x == 87 && y > 58) || 
        (x == 88 && y > 58) || 
        (x == 89 && y > 57) || //special case
        (x == 89 && y == 36) || //special case
        (x == 90 && y > 56) || //special case
        (x == 90 && y > 33 && y < 39) || //special case
        (x == 91 && y > 55) || //special case
        (x == 91 && y > 31 && y < 41) || //special case
        (x == 92 && y > 30) || 
        (x == 93 && y > 28) || 
        (x == 94 && y > 27) || 
        (x == 95 && y > 26) || 
        (x == 96 && y > 25) || 
        (x == 97 && y > 24) || 
        (x == 98 && y > 24) || 
        (x == 99 && y > 23) || 
        (x == 100 && y > 22) || 
        (x == 101 && y > 21) || 
        (x == 102 && y > 20) || 
        (x == 103 && y > 19) || 
        (x == 104 && y > 18) || 
        (x == 105 && y > 17) || 
        (x == 106 && y > 15) || 
        (x == 107 && y > 15) || 
        (x == 108 && y > 13) || 
        (x == 109 && y > 12) || 
        (x == 110 && y > 11) || 
        (x == 111 && y > 10) || 
        (x == 112 && y > 9) || 
        (x == 113 && y > 8) || 
        (x == 114 && y > 7) || 
        (x == 115 && y > 4) || 
        (x == 116 && y > 2) || 
        (x == 117 && y > 0) || 
        (x > 117)
        )
        return 4;
    //Default isla ignifera
    else
        return 2;
}

u32 GetDynamicMapSec_OceanPerimeterBigIslandS(bool32 useWarpInfo)
{

    //1: Isla Ignifera 
    //2: Mare Subtropicum
    //3: Mare Oriens 

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_OceanPerimeterBigIslandS\nX: %d\nY: %d", x, y);

    //1: Isla Ignifera
    if 
        (
        (y < 1 && x > 59 && x < 78) ||
        (y < 1 && x > 79 && x < 99) ||
        (y == 1 && x > 59 && x < 77) ||
        (y == 1 && x > 80 && x < 98) ||
        (y == 2 && x > 80 && x < 98)
        )
        return 1;
    //2: Mare Subtropicum
    else if (x < 91)
        return 2;
    else
        return 3;
}

u32 GetDynamicMapSec_BigIslandFillerW(bool32 useWarpInfo)
{

    //1: Isla Ignifera 
    //2: Mare Subtropicum

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("GetDynamicMapSec_BigIslandFillerW\nX: %d\nY: %d", x, y);

    //1: Isla Ignifera
    if
        (
        (x == 12 && y > 7 && y < 23) ||
        (x == 13 && y > 4 && y < 25) ||
        (x >= 14 && y < 26)
        )
        return 1;
    //Default Mare Subtropicum = 2
    else
        return 2;
}

u32 GetDynamicMapSec_MareS7(bool32 useWarpInfo)
{

    //1: Isla Ithaca
    //2: Mare Subtropicum - Default
    //3: Isla Herba Bona
    //4: Isla Arida
    //5: Isla Ignifera

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS7\nX %d\nY %d", x, y);

    //1: Isla Ithaca
    if
        (
        (y == 4  && x < 21) ||
        (y == 5  && x < 24) ||
        (y == 6  && x < 26) ||
        (y == 7  && x < 26) ||
        (y == 8  && x < 30) ||
        (y == 9  && x < 30) ||
        (y == 10 && x < 31) ||
        (y == 11 && x < 32) ||
        (y == 12 && x < 33) ||
        (y == 13 && x < 33) ||
        (y == 14 && x < 34) ||
        (y == 15 && x < 34) ||
        (y == 16 && x < 34) ||
        (y == 17 && x < 34) ||
        (y == 18 && x < 34) ||
        (y == 19 && x < 34) ||
        (y == 20 && x < 34) ||
        (y == 21 && x < 34) ||
        (y == 22 && x < 34) ||
        (y == 23 && x < 34) ||
        (y == 24 && x < 34) ||
        (y == 25 && x < 34) ||
        (y == 26 && x < 34) ||
        (y == 27 && x < 34) ||
        (y == 28 && x < 34) ||
        (y == 29 && x < 34) ||
        (y == 30 && x < 34) ||
        (y == 31 && x < 34) ||
        (y == 32 && x < 34) ||
        (y == 33 && x < 33) ||
        (y == 34 && x < 33) ||
        (y == 35 && x < 33) ||
        (y == 36 && x < 32) ||
        (y == 37 && x < 31) ||
        (y == 38 && x < 30) ||
        (y == 39 && x < 29) ||
        (y == 40 && x < 28) ||
        (y == 41 && x < 27) ||
        (y == 42 && x < 26) ||
        (y == 43 && x < 25) ||
        (y == 44 && x < 23) ||
        (y == 45 && x < 20) 
        )
        return 1;
    //3: Isla Herba Bona
	else if
        (
        (y < 1 && x > 21 && x < 48) ||
        (y == 1 && x > 22 && x < 45) ||
        (y == 2 && x > 22 && x < 43)
        )
        return 3;
    //4: Isla Aridaa
	else if
        (
        (y == 42 && x > 44 && x < 61) ||
        (y == 43 && x > 41 && x < 63) ||
        (y == 44 && x > 38 && x < 65) ||
        (y == 45 && x > 36 && x < 67) ||
        (y == 46 && x > 35 && x < 67) ||
        (y == 47 && x > 34 && x < 68) ||
        (y == 48 && x > 32 && x < 69) ||
        (y == 49 && x > 31 && x < 69) ||
        (y == 50 && x > 30 && x < 69) ||
        (y == 51 && x > 29 && x < 69) ||
        (y == 52 && x > 27 && x < 69) ||
        (y == 53 && x > 26 && x < 69) ||
        (y == 54 && x > 25 && x < 69) ||
        (y == 55 && x > 23 && x < 69) ||
        (y == 56 && x > 22 && x < 69) ||
        (y == 57 && x > 21 && x < 70) ||
        (y == 58 && x > 21 && x < 78) ||
        (y == 59 && x > 20 && x < 78) ||
        (y == 60 && x > 20 && x < 78) ||
        (y == 61 && x > 20 && x < 78) ||
        (y == 62 && x > 20 && x < 78) ||
        (y == 63 && x > 20 && x < 78) ||
        (y == 64 && x > 20 && x < 78) ||
        (y == 65 && x > 20 && x < 78) ||
        (y == 66 && x > 20 && x < 78) ||
        (y == 67 && x > 20 && x < 78) ||
        (y == 68 && x > 20 && x < 78) ||
        (y == 69 && x > 20 && x < 78) ||
        (y == 70 && x > 20 && x < 78) ||
        (y == 71 && x > 20 && x < 78) ||
        (y == 72 && x > 20 && x < 77) ||
        (y == 73 && x > 25 && x < 76) ||
        (y == 74 && x > 27 && x < 75) ||
        (y == 75 && x > 27 && x < 63) ||
        (y == 76 && x > 30 && x < 61) ||
        (y == 77 && x > 30 && x < 59) ||
        (y == 78 && x > 31 && x < 59) ||
        (y == 79 && x > 31 && x < 51) ||
        (y == 80 && x > 32 && x < 50)
        )
        return 4;
	//5: Isla Ignifera
	else if 
		(
		(x == 84 && y > 9 && y < 23) ||
		(x > 84 && y > 8 && y < 23)
		)
			return 5;
    //2: Mare Subtropicum - Default
	else
		return 2;
}

u32 GetDynamicMapSec_MareS8(bool32 useWarpInfo)
{

    //1: Isla Ithaca
    //2: Mare Subtropicum - Default
    //3: Mare Tropicum
    //4: Isla Hesperia
    //5: Isla Tropica
	//6: Isla Elenna

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS8\nX %d\nY %d", x, y);

    //1: Isla Ithaca
    if
        (
        (x == 54 && y > 24 && y < 39) ||
        (x == 55 && y > 24 && y < 40) ||
        (x == 56 && y > 21 && y < 41) ||
        (x == 57 && y > 20 && y < 41) ||
        (x == 58 && y > 19 && y < 41) ||
        (x == 59 && y > 18 && y < 41) ||
        (x == 60 && y > 17 && y < 41) ||
        (x == 61 && y > 16 && y < 41) ||
        (x == 62 && y > 16 && y < 41) ||
        (x == 63 && y > 15 && y < 41) ||
        (x == 64 && y > 14 && y < 41) ||
        (x == 65 && y > 14 && y < 41) ||
        (x == 66 && y > 13 && y < 41) ||
        (x == 67 && y > 13 && y < 41) ||
        (x == 68 && y > 13 && y < 41) ||
        (x == 69 && y > 12 && y < 41) ||
        (x == 70 && y > 12 && y < 41) ||
        (x == 71 && y > 12 && y < 41) ||
        (x == 72 && y > 11 && y < 40) ||
        (x == 73 && y > 11 && y < 40) ||
        (x == 74 && y > 10 && y < 39) ||
        (x == 75 && y > 10 && y < 38) ||
        (x == 76 && y > 9 && y < 39) ||
        (x == 77 && y > 9 && y < 43) ||
        (x == 78 && y > 9 && y < 43) ||
        (x == 79 && y > 8 && y < 43) ||
        (x == 80 && y > 8 && y < 43) ||
        (x == 81 && y > 7 && y < 44) ||
        (x == 82 && y > 7 && y < 45) ||
        (x == 83 && y > 6 && y < 46) ||
        (x == 84 && y > 6 && y < 46) ||
        (x >= 85 && y > 5 && y < 46)
        )
        return 1;
        //3: Mare Tropicum
        else if 
            (
            (y  < 3 && x < 18) ||
            (y == 3 && x < 17) ||
            (y == 3 && x < 15) ||
            (y == 3 && x < 15) ||
            (y == 25 && x < 2) ||
            (y == 26 && x < 4) ||
            (y == 27 && x < 5) ||
            (y == 28 && x < 7) ||
            (y == 29 && x < 16) ||
            (y == 30 && x < 16) ||
            (y == 31 && x < 16) ||
            (y == 32 && x < 16) ||
            (y == 33 && x < 16) ||
            (y == 34 && x < 16) ||
            (y == 35 && x < 16) ||
            (y == 36 && x < 16) ||
            (y == 37 && x < 16) ||
            (y == 38 && x < 16) ||
            (y == 39 && x < 16) ||
            (y == 40 && x < 18) ||
            (y == 41 && x < 17) ||
            (y == 42 && x < 16) ||
            (y == 43 && x < 15 && x > 2) || //Special Case
            (y == 44 && x < 14 && x > 4) || //Special Case
            (y == 45 && x < 12 && x > 4) || //Special Case
            (y == 46 && x < 11 && x > 5) || //Special Case
            (y == 47 && x < 10 && x > 5) || //Special Case
            (y == 48 && x < 8 && x > 5)  || //Special Case
            (y == 49 && x == 6)
            )                      
            return 3;
        //4: Isla Hesperia
        else if
            (
            (y  < 1  && x > 17 && x < 71) ||
            (y == 1  && x > 17 && x < 71) ||
            (y == 2  && x > 17 && x < 70) ||
            (y == 3  && x > 16 && x < 69) ||
            (y == 4  && x > 14 && x < 69) ||
            (y == 5  && x > 14 && x < 66) ||
            (y == 6  && x < 65) ||
            (y == 7  && x < 64) ||
            (y == 8  && x < 62) ||
            (y == 9  && x < 61) ||
            (y == 10 && x < 61) ||
            (y == 11 && x < 61) ||
            (y == 12 && x < 60) ||
            (y == 13 && x < 59) ||
            (y == 14 && x < 59) ||
            (y == 15 && x < 57) ||
            (y == 16 && x < 56) ||
            (y == 17 && x < 56) ||
            (y == 18 && x < 55) ||
            (y == 19 && x < 54) ||
            (y == 20 && x < 53) ||
            (y == 21 && x < 52) ||
            (y == 22 && x < 52) ||
            (y == 23 && x < 51) ||
            (y == 24 && x < 51) ||
            (y == 25 && x > 1 && x < 50) ||
            (y == 26 && x > 3 && x < 50) ||
            (y == 27 && x > 4 && x < 49) ||
            (y == 28 && x > 6 && x < 48) ||
            (y == 29 && x > 15 && x < 47) ||
            (y == 30 && x > 15 && x < 46) ||
            (y == 31 && x > 15 && x < 45) ||
            (y == 32 && x > 15 && x < 44) ||
            (y == 33 && x > 15 && x < 43) ||
            (y == 34 && x > 15 && x < 42) ||
            (y == 35 && x > 15 && x < 41) ||
            (y == 36 && x > 15 && x < 40) ||
            (y == 37 && x > 15 && x < 38) ||
            (y == 38 && x > 15 && x < 36) ||
            (y == 39 && x > 15 && x < 34)
            )
            return 4;
        //5: Isla Tropica
        if
            (
            (x < 1 && y > 42 && y < 68) ||
            (x == 1 && y > 42 && y < 68) ||
            (x == 2 && y > 42 && y < 68) ||
            (x == 3 && y > 43 && y < 68) ||
            (x == 4 && y > 43 && y < 66) ||
            (x == 5 && y > 45 && y < 59)
            )
            return 5;
		//6: Isla Elenna
		if
			(
			(y == 41 && x > 37 && x < 56) ||
			(y == 42 && x > 35 && x < 57) ||
			(y == 43 && x > 35 && x < 57) ||
			(y == 44 && x > 34 && x < 57) ||
			(y == 45 && x > 34 && x < 58) ||
			(y == 46 && x > 34 && x < 58) ||
			(y == 47 && x > 34 && x < 58) ||
			(y == 48 && x > 33 && x < 58) ||
			(y == 49 && x > 33 && x < 73) ||
			(y == 50 && x > 30 && x < 75) ||
			(y == 51 && x > 16 && x < 77) ||
			(y == 52 && x > 15 && x < 78) ||
			(y == 53 && x > 15 && x < 78) ||
			(y == 54 && x > 15 && x < 79) ||
			(y == 55 && x > 15 && x < 79) ||
			(y == 56 && x > 15 && x < 79) ||
			(y == 57 && x > 15 && x < 79) ||
			(y == 58 && x > 15 && x < 79) ||
			(y == 59 && x > 15 && x < 79) ||
			(y == 60 && x > 15 && x < 79) ||
			(y == 61 && x > 15 && x < 79) ||
			(y == 62 && x > 15 && x < 79) ||
			(y == 63 && x > 16 && x < 79) ||
			(y == 64 && x > 16 && x < 79) ||
			(y == 65 && x > 17 && x < 78) ||
			(y == 66 && x > 18 && x < 77) ||
			(y == 67 && x > 19 && x < 76) ||
			(y == 68 && x > 20 && x < 72) ||
			(y == 69 && x > 20 && x < 73) ||
			(y == 70 && x > 19 && x < 74) ||
			(y == 71 && x > 18 && x < 75) ||
			(y == 72 && x > 18 && x < 75) ||
			(y == 73 && x > 18 && x < 75) ||
			(y == 74 && x > 18 && x < 75) ||
			(y == 75 && x > 18 && x < 75) ||
			(y == 76 && x > 18 && x < 75) ||
			(y == 77 && x > 18 && x < 75) ||
			(y == 78 && x > 18 && x < 75) ||
			(y == 79 && x > 18 && x < 75) ||
			(y == 80 && x > 18 && x < 75) ||
			(y == 81 && x > 18 && x < 75) ||
			(y == 82 && x > 18 && x < 75 && x != 50) || //special case
			(y == 83 && x > 18 && x < 46) ||
			(y == 84 && x > 19 && x < 42) ||
			(y >= 85 && x > 20 && x < 38)
			)
			return 6;
        //2: Mare Subtropicum is Default
        else
            return 2;
}

u32 GetDynamicMapSec_MareS9(bool32 useWarpInfo)
{

    //1: Isla Tropica   - Default
    //2: Mare Subtropicum
    //3: Mare Tropicum
    //4: Isla Hesperia
    //5: Topicana

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS9\nX %d\nY %d", x, y);

    //2: Mare Subtropicum
    if
        (
        (y == 68 && x < 1) ||
        (y == 68 && x > 42 && x < 48) ||
        (y == 68 && x > 76) ||
        (y == 69 && x < 6) ||
        (y == 69 && x > 42 && x < 49) ||
        (y == 69 && x > 75) ||
        (y == 70 && x < 6) ||
        (y == 70 && x > 42 && x < 51) ||
        (y == 70 && x > 74) ||
        (y == 71 && x < 7) ||
        (y == 71 && x > 42 && x < 52) ||
        (y == 71 && x > 73) ||
        (y == 72 && x < 8)  ||
        (y == 72 && x > 42) ||
        (y == 73 && x < 8)  ||
        (y == 73 && x > 42) ||
        (y == 74 && x < 8)  ||
        (y == 74 && x > 42) ||
        (y == 75 && x < 9)  ||
        (y == 75 && x > 40) ||
        (y == 76 && x < 9)  ||
        (y == 76 && x > 38) ||
        (y == 77 && x < 9)  ||
        (y == 77 && x > 36) ||
        (y == 78 && x < 9)  ||
        (y == 78 && x > 35) ||
        (y == 79 && x < 9)  ||
        (y == 79 && x > 34) ||
        (y == 80 && x < 10) ||
        (y == 80 && x > 33) ||
        (y == 81 && x < 10) ||
        (y == 81 && x > 32) ||
        (y > 81)
        )
        return 2;
    //3: Mare Tropicum
    else if 
        (
        (x < 1 && y < 35) ||
        (x == 1 && y < 35) ||
        (x == 2 && y < 35) ||
        (x == 3 && y < 35) ||
        (x == 4 && y < 34) ||
        (x == 5 && y < 34) ||
        (x == 6 && y < 34) ||
        (x == 7 && y < 33) ||
        (x == 8 && y < 33) ||
        (x == 9 && y < 32) ||
        (x == 10 && y < 31) ||
        (x == 11 && y < 30) ||
        (x == 12 && y > 21 && y < 27) || //special case
        (x == 12 && y < 9) || 
        (x == 13 && y < 9) ||
        (x == 14 && y < 9) ||
        (x == 15 && y < 9) ||
        (x == 16 && y < 9) ||
        (x == 17 && y < 9) ||
        (x == 18 && y < 9) ||
        (x == 19 && y < 9) ||
        (x == 20 && y < 9) ||
        (x == 21 && y < 9) ||
        (x == 22 && y < 9) ||
        (x == 23 && y < 9) ||
        (x == 24 && y < 9) ||
        (x == 25 && y < 9) ||
        (x == 26 && y < 9) ||
        (x == 27 && y < 9) ||
        (x == 28 && y < 9) ||
        (x == 29 && y < 9) ||
        (x == 30 && y < 9) ||
        (x == 31 && y < 10) ||
        (x == 32 && y < 10) ||
        (x == 33 && y < 10) ||
        (x == 34 && y < 11) ||
        (x == 35 && y < 12) ||
        (x == 36 && y < 13) ||
        (x == 37 && y < 14) ||
        (x == 38 && y < 14) ||
        (x == 39 && y < 15) ||
        (x == 40 && y < 16) ||
        (x == 41 && y < 16) ||
        (x == 42 && y < 17) ||
        (x == 43 && y < 17) ||
        (x == 44 && y < 17) ||
        (x == 45 && y < 17) ||
        (x == 46 && y < 17) ||
        (x == 47 && y < 18) ||
        (x == 48 && y < 18) ||
        (x == 49 && y < 19) ||
        (x == 50 && y < 19) ||
        (x == 51 && y < 19) ||
        (x == 52 && y < 20) ||
        (x == 53 && y < 20) ||
        (x == 54 && y < 21) ||
        (x == 55 && y < 22) ||
        (x == 56 && y < 23) ||
        (x == 57 && y < 25) ||
        (x == 58 && y < 25) ||
        (x == 59 && y < 25) ||
        (x == 60 && y < 25) ||
        (x == 61 && y < 25) ||
        (x == 62 && y < 25) ||
        (x == 63 && y < 25) ||
        (x == 64 && y < 25) ||
        (x == 65 && y < 25) ||
        (x == 66 && y < 25) ||
        (x == 67 && y < 25) ||
        (x == 68 && y < 25) ||
        (x == 69 && y < 25) ||
        (x == 70 && y < 25) ||
        (x == 71 && y < 25) ||
        (x == 72 && y < 25) ||
        (x == 73 && y < 25) ||
        (x == 74 && y < 25) ||
        (x == 75 && y < 27) ||
        (x == 76 && y < 29) ||
        (x == 77 && y < 30) ||
        (x == 78 && y < 35) ||
        (x == 79 && y < 36) ||
        (x == 80 && y < 7) ||
        (x == 81 && y < 7) ||
        (x == 80 && y > 17 && y < 36) || //Special Case
        (x == 81 && y > 18 && y < 37) || //Special Case
        (x == 82 && y > 19 && y < 37) || //Special Case
        (x == 83 && y > 20 && y < 37) || //Special Case
        (x == 84 && y > 21 && y < 42) || //Special Case
        (x == 85 && y > 22 && y < 43)    //Special Case
        )
        return 3;
    //4: Isla Hesperia
    else if
        (
        (y == 6 && x > 81) ||
        (y > 6 && y < 18 && x > 79) ||
        (y == 18 && x > 80) ||
        (y == 19 && x > 81) ||
        (y == 20 && x > 82) ||
        (y == 21 && x > 83) ||
        (y == 22 && x > 84) 
        )
        return 4;
    //5: Tropicana
    else if
        (
        (x == 7 && y > 56 && y < 63) ||
        (x == 8 && y > 56 && y < 64) ||
        (x == 9 && y > 56 && y < 64) ||
        (x == 10 && y > 55 && y < 64) ||
        (x == 11 && y > 45 && y < 64) ||
        (x == 12 && y > 43 && y < 64) ||
        (x == 13 && y > 43 && y < 66) ||
        (x == 14 && y > 43 && y < 67) ||
        (x == 15 && y > 42 && y < 70) ||
        (x == 16 && y > 42 && y < 75) ||
        (x == 17 && y > 41 && y < 77) ||
        (x == 18 && y > 41 && y < 77) ||
        (x == 19 && y > 40 && y < 77) ||
        (x == 20 && y > 39 && y < 77) ||
        (x == 21 && y > 39 && y < 77) ||
        (x == 22 && y > 38 && y < 77) ||
        (x == 23 && y > 38 && y < 77) ||
        (x == 24 && y > 35 && y < 77) ||
        (x == 25 && y > 36 && y < 77) ||
        (x == 26 && y > 36 && y < 76) ||
        (x == 27 && y > 36 && y < 75) ||
        (x == 28 && y > 38 && y < 56) || //Special Case
        (x == 28 && y > 59 && y < 74) || //Special Case
        (x == 29 && y > 38 && y < 53) || //Special Case
        (x == 29 && y > 63 && y < 73) || //Special Case
        (x == 30 && y > 40 && y < 51) || //Special Case
        (x == 30 && y > 64 && y < 72) || //Special Case
        (x == 31 && y > 41 && y < 50) || //Special Case
        (x == 31 && y > 65 && y < 72) || //Special Case
        (x == 32 && y > 41 && y < 49) || //Special Case
        (x == 32 && y > 66 && y < 71) || //Special Case
        (x == 33 && y > 30 && y < 48) || //Special Case
        (x == 33 && y > 68 && y < 71) || //Special Case
        (x == 34 && y > 30 && y < 48) || //Special Case
        (x == 34 && y > 68 && y < 70) || //Special Case
        (x == 35 && y > 30 && y < 48) ||
        (x == 36 && y > 30 && y < 48) ||
        (x == 37 && y > 33 && y < 48) ||
        (x == 38 && y > 37 && y < 48) ||
        (x == 39 && y > 36 && y < 48) ||
        (x == 40 && y > 37 && y < 48) ||
        (x == 41 && y > 38 && y < 48) ||
        (x == 42 && y > 43 && y < 48) ||
        (x == 43 && y > 43 && y < 48) ||
        (x == 44 && y > 43 && y < 48) ||
        (x == 45 && y > 43 && y < 47)
        )
        return 5;
    //1: Isla Tropica - Default
    else
        return 1;
}

u32 GetDynamicMapSec_MareS10(bool32 useWarpInfo)
{

	//1: Isla Tropica
	//2: Mare occidens
	//3: Mare Tropicum
	//4: Isla Solata
	//5: Mare Subtropicum

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("MareS10\nX %d\nY %d", x, y);

	//1: Isla Tropica
	if 
		(
		(y == 35 && x > 84) ||
		(y == 36 && x > 82) ||
		(y == 37 && x > 77) ||
		(y == 38 && x > 72) ||
		(y == 39 && x > 70) ||
		(y == 40 && x > 68) ||
		(y == 41 && x > 68) ||
		(y == 42 && x > 68) ||
		(y == 43 && x > 68) ||
		(y == 44 && x > 68) ||
		(y == 45 && x > 68) ||
		(y == 46 && x > 68) ||
		(y == 47 && x > 68) ||
		(y == 48 && x > 68) ||
		(y == 49 && x > 68) ||
		(y == 50 && x > 68) ||
		(y == 51 && x > 68) ||
		(y == 52 && x > 68) ||
		(y == 53 && x > 68) ||
		(y == 54 && x > 68) ||
		(y == 55 && x > 69) ||
		(y == 56 && x > 70) ||
		(y == 57 && x > 72) ||
		(y == 58 && x > 81) ||
		(y == 59 && x > 83) ||
		(y == 60 && x > 84) ||
		(y == 61 && x > 84) ||
		(y == 62 && x > 84) ||
		(y == 63 && x > 84) ||
		(y == 64 && x > 84) 
		)
		return 1;
	//4: Isla Solata
	else if
		(
		(x == 15  && y > 58 && y < 74) ||
		(x == 16  && y > 51 && y < 76) ||
		(x == 17  && y > 46 && y < 77) ||
		(x == 18  && y > 44 && y < 78) ||
		(x == 19  && y > 43 && y < 79) ||
		(x == 20  && y > 41 && y < 79) ||
		(x == 20  && y > 15 && y < 30) ||
		(x == 21  && y > 40 && y < 81) ||
		(x == 21  && y > 13 && y < 34) ||
		(x == 22  && y > 37 && y < 81) ||
		(x == 22  && y > 12 && y < 36) ||
		(x == 23  && y > 11 && y < 81) ||
		(x == 24  && y > 10 && y < 81) ||
		(x == 25  && y > 9  && y < 81) ||
		(x == 26  && y > 9  && y < 81) ||
		(x == 27  && y > 8  && y < 81) ||
		(x == 28  && y > 8  && y < 81) ||
		(x == 29  && y > 8  && y < 81) ||
		(x == 30  && y > 8  && y < 81) ||
		(x == 31  && y > 8  && y < 81) ||
		(x == 32  && y > 8  && y < 81) ||
		(x == 33  && y > 8  && y < 81) ||
		(x == 34  && y > 8  && y < 83) ||
		(x == 35  && y > 8  && y < 83) ||
		(x == 36  && y > 8  && y < 83) ||
		(x == 37  && y > 8  && y < 83) ||
		(x == 38  && y > 8  && y < 83) ||
		(x == 39  && y > 8  && y < 84) ||
		(x == 40  && y > 8  && y < 84) ||
		(x == 41  && y > 8  && y < 84) ||
		(x == 42  && y > 8  && y < 84) ||
		(x == 43  && y > 8  && y < 84) ||
		(x == 44  && y > 8  && y < 84) ||
		(x == 45  && y > 8  && y < 84) ||
		(x == 46  && y > 8  && y < 84) ||
		(x == 47  && y > 8  && y < 84) ||
		(x == 48  && y > 8  && y < 84) ||
		(x == 49  && y > 8  && y < 84) ||
		(x == 50  && y > 8  && y < 84) ||
		(x == 51  && y > 8  && y < 84) ||
		(x == 52  && y > 9  && y < 84) ||
		(x == 53  && y > 10 && y < 84) ||
		(x == 54  && y > 10 && y < 84 && y != 60) ||
		(x == 55  && y > 12 && y < 59) ||
		(x == 55  && y > 61 && y < 84) ||
		(x == 56  && y > 16 && y < 33) ||
		(x == 56  && y > 34 && y < 58) ||
		(x == 56  && y > 62 && y < 84) ||
		(x == 57  && y > 19 && y < 32) ||
		(x == 57  && y > 34 && y < 56) ||
		(x == 57  && y > 63 && y < 84) ||
		(x == 58  && y > 36 && y < 54) ||
		(x == 58  && y > 64 && y < 84) ||
		(x == 59  && y > 36 && y < 53) ||
		(x == 59  && y > 64 && y < 84) ||
		(x == 60  && y > 36 && y < 52) ||
		(x == 60  && y > 65 && y < 83) ||
		(x == 61  && y > 66 && y < 82)
		)
		return 4;
	//2 Mare Oriens
	else if (x < 78)
		return 2;
	//5 Mare Subtropicum
	else if (x > 77 && y > 45)
		return 5;
	//3 Mare Tropicum - Default
	else
		return 3;
}

u32 GetDynamicMapSec_OceanPerimeter2(bool32 useWarpInfo)
{

	//1: Mare Subtropicum
	//2: Mare occidens

	s16 x, y;
    if (useWarpInfo) 
    {
        x = sWarpDestination.x;
        y = sWarpDestination.y;
    } else
    {
        x = gSaveBlock1Ptr->pos.x;
        y = gSaveBlock1Ptr->pos.y;
    }

	DebugPrintf("OceanPerimeter2\nX %d\nY %d", x, y);

    if (x > 77)
        return 1;
    else
        return 2;
}

//Cornix support surf transition triggers and auto-map popup on specific maps (Lake Ira et cetera)
static void Task_WaitStopSurfing(u8 taskId)
{
	u32 mapGroup, mapNum, mapSection;
	s32 x, y;
    struct ObjectEvent *playerObjEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    struct MapPosition position;
	mapGroup = gSaveBlock1Ptr->location.mapGroup;
	mapNum   = gSaveBlock1Ptr->location.mapNum;
	x = gSaveBlock1Ptr->pos.x;
	y = gSaveBlock1Ptr->pos.y;

    if (ObjectEventClearHeldMovementIfFinished(playerObjEvent))
    {
        ObjectEventSetGraphicsId(playerObjEvent, GetPlayerAvatarGraphicsIdByStateId(PLAYER_AVATAR_STATE_NORMAL));
        ObjectEventSetHeldMovement(playerObjEvent, GetFaceDirectionMovementAction(playerObjEvent->facingDirection));
        gPlayerAvatar.preventStep = FALSE;
        UnlockPlayerFieldControls();
        DestroySprite(&gSprites[playerObjEvent->fieldEffectSpriteId]);
#ifdef BUGFIX
        // If this is not defined but the player steps into grass from surfing, they will appear over the grass instead of in the grass.
        playerObjEvent->triggerGroundEffectsOnMove = TRUE;
#endif
        DestroyTask(taskId);

		//Check Should Fire Trigger on Stop Surfing	
		GetPlayerPosition(&position); 
		TryStartCoordEventScript(&position); 
		//Automatically show map popup on Stop Surfing 
        //Lake Ira
		if (
				 (mapGroup == MAP_GROUP(MAP_LAKE_IRA) && mapNum == MAP_NUM(MAP_LAKE_IRA) ) && ( 
				 (x < 27) || 
				 (y < 28) || 
				 ( (x > 62) && (y < 34) ) ||
				 (x > 74) ||
				 ( (x > 51) && (y > 45) ) )
			)
			ShowMapNamePopup();
            TransitionMapMusic();
		if (mapGroup == MAP_GROUP(MAP_ROUTE17CS) && mapNum == MAP_NUM(MAP_ROUTE17CS)) 
		{
			//Update VAR_TEMP_5
			// NOTE: CS neutered in dynamic map refactor 261222
//			mapSection = GetDynamicMapSec_Route17CS(FALSE);
//			VarSet(VAR_TEMP_5, mapSection);
			//Standard Transition
			ShowMapNamePopup();
			TransitionMapMusic();
		}	
    }
}

//NOTE: Changed to support Dynamic Maps
void LoadMapFromCameraTransition(u8 mapGroup, u8 mapNum)
{
	s32 destMapNum,destMapGroup, x, y;

    SetWarpDestination(mapGroup, mapNum, WARP_ID_NONE, -1, -1);

	//Cornix Custom Transition Map Music Check
	//Format should be to do it automatically except in certain cases:
	//Ignore if during storm or during siege or other similar flag is set
	//Most dynamic to dynamic should be ignored (same as map name popup)
	//Only dest is dynamic check
	//Only prev is dynamic check
	//else...default TransitionMapMusic();
	
	DebugPrintf("LoadMapFromCameraTransition");
	


    ApplyCurrentWarp();
    LoadCurrentMapData(TRUE); //Cornix Custom
    LoadObjEventTemplatesFromHeader();
    TrySetMapSaveWarpStatus();
    ClearTempFieldEventData();
    ResetDexNavSearch();
    ResetCyclingRoadChallengeData();
    RestartWildEncounterImmunitySteps();
#if FREE_MATCH_CALL == FALSE
    TryUpdateRandomTrainerRematches(mapGroup, mapNum);
#endif //FREE_MATCH_CALL

    if (I_VS_SEEKER_CHARGING != 0)
        MapResetTrainerRematches(mapGroup, mapNum);

    DoTimeBasedEvents();
    //Cornix Custom check FLAG_MANUEL_WEATHER
    if (!FlagGet(FLAG_MANUAL_WEATHER))
        SetSavedWeatherFromCurrMapHeader();
    ChooseAmbientCrySpecies();
    SetDefaultFlashLevel();
    Overworld_ClearSavedMusic();
    RunOnTransitionMapScript();
    InitMap();
    CopySecondaryTilesetToVramUsingHeap(gMapHeader.mapLayout);
    LoadSecondaryTilesetPalette(gMapHeader.mapLayout, TRUE); // skip copying to Faded, gamma shift will take care of it

    ApplyWeatherColorMapToPals(GetNumPalsInPrimary(gMapHeader.mapLayout), NUM_PALS_TOTAL - GetNumPalsInPrimary(gMapHeader.mapLayout)); // palettes [6,12]

    InitSecondaryTilesetAnimation();
    UpdateLocationHistoryForRoamer();
    MoveAllRoamers();
    DoCurrentWeather();
    ResetFieldTasksArgs();
    RunOnResumeMapScript();

    //Cornix added to support Dynamic Maps
	destMapNum = gSaveBlock1Ptr->location.mapNum;
    destMapGroup = gSaveBlock1Ptr->location.mapGroup;
	x = gSaveBlock1Ptr->pos.x;
	y = gSaveBlock1Ptr->pos.y;

	 if (gMapHeader.regionMapSectionId != MAPSEC_BATTLE_FRONTIER)
       TransitionMapMusic();



    if (OW_HIDE_REPEAT_MAP_POPUP)
    {
        DebugPrintf("Top of determine ShopMapNamePopup");
		//Last and Dest Maps are both not == and neither are Dynamic
		if (gMapHeader.regionMapSectionId != sLastMapSectionId &&
				gMapHeader.regionMapSectionId != MAPSEC_DYNAMIC &&
				sLastMapSectionId != MAPSEC_DYNAMIC
		   )
        {
            DebugPrintf("Last & Dest != && neither are DYNAMIC");
            ShowMapNamePopup();
        }

		//Both Last and Dest Maps are Dynamicwith special case dynamic transitions  INCLUSIVE
		//specifically want the Map Popup to appear when transitioning from one dynamic map to another
		//THIS LIST IS INCLUSIVE SO LIST ALL TIMES YOU WANT MAP NAME POPUP BETWEEN 2 DYNAMIC MAPS
		else if (gMapHeader.regionMapSectionId == MAPSEC_DYNAMIC && sLastMapSectionId == MAPSEC_DYNAMIC)
		{
            DebugPrintf("Both Prev & Dest are DYNAMIC");
			//Force MapNamePopup on Transition from TWO DYNAMIC MAPS 
			//mapNum = Destination MapNum
			//xy     = Coords on Destination Map

			//Route3CS - Handle MareWWW Transition
			if (destMapNum == MAP_NUM(MAP_ROUTE3CS) && destMapGroup == MAP_GROUP(MAP_ROUTE3CS)) //From MareWWW AND from Silvan Woods
			{
				if
					(
					//From MareWWW
                    (x > 18 && x < 47 && y > 25) ||
					//FromSilvanWoods
					(y < 2)
					)
						ShowMapNamePopup();
			}
			//MareWWW - Handle Canelos Cove Transition
			if (destMapNum == MAP_NUM(MAP_MARE_WWW) && destMapGroup == MAP_GROUP(MAP_MARE_WWW))
			{
				if ( x > 54 && x < 83 && y < 0)
					ShowMapNamePopup();
			}
			//SilvanWoods - From Route3CS OR 1 square from Route17CS
			if (destMapNum == MAP_NUM(MAP_SILVAN_WOODS) && destMapGroup == MAP_GROUP(MAP_SILVAN_WOODS))
			{
				if
					(
					//From Route3CS - EXCLUDE WESTERN TRANSITION
					//(y > 66 && x > 11 && x < 19) ||
					(y > 66) ||
					//ONE SQUARE from Route17CS :/
					(x < 1 && y == 17)
					)
						ShowMapNamePopup();
			}
			//City Clara - Handle from SRoute18
			if (destMapNum == MAP_NUM(MAP_CITY_CLARA) && destMapGroup == MAP_GROUP(MAP_CITY_CLARA))
			{
				if (x > 86 && y < 34)
					ShowMapNamePopup();
			}
			//Route4CS - Handle from SRoute18
			if (destMapNum == MAP_NUM(MAP_ROUTE4CS) && destMapGroup == MAP_GROUP(MAP_ROUTE4CS))
			{
				if (x > 32 && y > 30 && y < 33)
					ShowMapNamePopup();
			}
			//Sroute18 - 
			if (destMapNum == MAP_NUM(MAP_SROUTE18) && destMapGroup == MAP_GROUP(MAP_SROUTE18))
			{
				//Handle from Route 4
				if (x < 1 && y > 10 && y < 13)
					ShowMapNamePopup();
				//Handle from CityClara
				if (x < 1 && y > 85 && y < 94)
					ShowMapNamePopup();
			}
			//Route17CS - Handle ONE SQUARE from Silvan Woods :/
			if (destMapNum == MAP_NUM(MAP_ROUTE17CS) && destMapGroup == MAP_GROUP(MAP_ROUTE17CS) && y == 163)
				ShowMapNamePopup();
			//Route6CS - Handle from Route7CS
			if (destMapNum == MAP_NUM(MAP_ROUTE6CS) && destMapGroup == MAP_GROUP(MAP_ROUTE6CS) && x > 70)
				ShowMapNamePopup();
			//Route7CS - Handle from Route6CS AND from Route 9
			if (destMapNum == MAP_NUM(MAP_ROUTE7CS) && destMapGroup == MAP_GROUP(MAP_ROUTE7CS))
			{
				if (y < 15 || (x > 27 && y > 62 && y < 67) )
					ShowMapNamePopup();
			}
			//Route5CS - Handle from DoakTown
			if (destMapNum == MAP_NUM(MAP_ROUTE5CS) && destMapGroup == MAP_GROUP(MAP_ROUTE5CS) && x > 54)
				ShowMapNamePopup();
			//DoakTown - Handle from 
			if (destMapNum == MAP_NUM(MAP_DOAK_TOWN) && destMapGroup == MAP_GROUP(MAP_DOAK_TOWN) && x < 2)
				ShowMapNamePopup();
            //Route9CS - Handle from Route7CS
            if (destMapNum == MAP_NUM(MAP_ROUTE9CS) && destMapGroup == MAP_GROUP(MAP_ROUTE9CS) && x < 2 && y < 27)
                ShowMapNamePopup();
			//Vegas - Handle from Columnaris
			if (destMapNum == MAP_NUM(MAP_VEGAS) && destMapGroup == MAP_GROUP(MAP_VEGAS))
			{
				if (x < 2 && y < 17)
					ShowMapNamePopup();
			}
			//Route16CS - Handle from Peccatum
			if (destMapNum == MAP_NUM(MAP_ROUTE16CS) && destMapGroup == MAP_GROUP(MAP_ROUTE16CS))
			{
				if (x > 45 && y < 17)
					ShowMapNamePopup();
			}
            //MareS6 
			if (destMapNum == MAP_NUM(MAP_MARE_S6) && destMapGroup == MAP_GROUP(MAP_MARE_S6))
			{
				//Handle from MareS5
				if (x > 84 && y < 63 && y > 56)
					ShowMapNamePopup();
				//Handle from MareS10
				if (y > 84 && x > 47 && x < 79)
					ShowMapNamePopup();
			}
            //MareS5 - Handle from MareS6
			if (destMapNum == MAP_NUM(MAP_MARE_S5) && destMapGroup == MAP_GROUP(MAP_MARE_S5))
			{
				if (x < 1 && y < 63 && y > 56)
					ShowMapNamePopup();
			}
            //MareW - Handle from MareS4
			if (destMapNum == MAP_NUM(MAP_MARE_W) && destMapGroup == MAP_GROUP(MAP_MARE_W))
			{
				if (x == 120 && y > 6)
					ShowMapNamePopup();
			}
            //MareS4 - Handle from MareW 
			if (destMapNum == MAP_NUM(MAP_MARE_S4) && destMapGroup == MAP_GROUP(MAP_MARE_S4))
			{
				//From MareW
				if (y < 1 && x == 74)
					ShowMapNamePopup();
				//From MareS3
				if (x >= 85 && y == 59)
					ShowMapNamePopup();
                //Handle from MareS8 - Two squares
                //L
                if (y > 84 && x == 18)
					ShowMapNamePopup();
                //R
                if (y > 84 && x == 71)
					ShowMapNamePopup();
			}
			//MareS3
			if (destMapNum == MAP_NUM(MAP_MARE_S3) && destMapGroup == MAP_GROUP(MAP_MARE_S3))
			{
				//From MareS4
				if (x < 1 && y == 59)
					ShowMapNamePopup();
				//From MareS2
				if (x > 84 && y == 40)
					ShowMapNamePopup();
				//From MareS7
				if (y > 83 && x > 47 && x < 51)
					ShowMapNamePopup();
			}
			//MareS2
			if (destMapNum == MAP_NUM(MAP_MARE_S2) && destMapGroup == MAP_GROUP(MAP_MARE_S2))
			{
				//From MareS3
				if (x < 1 && y == 40)
					ShowMapNamePopup();
				//From BigIslandN
				if (y > 84 && x == 14)
					ShowMapNamePopup();
			}
            //BigIslandS
			if (destMapNum == MAP_NUM(MAP_BIG_ISLAND_S) && destMapGroup == MAP_GROUP(MAP_BIG_ISLAND_S))
			{
                //Handle from PerimeterBigIslandS - 3 sections 
                //L
				if (y > 58 && x > 37 && x < 44)
					ShowMapNamePopup();
                //C
				if (y > 58 && x > 61 && x < 64)
					ShowMapNamePopup();
                //R
				if (y > 58 && x > 82 && x < 87)
					ShowMapNamePopup();

                //Handle from BigIslandFillerW
                if (x < 1 && y == 26)
                    ShowMapNamePopup();
			}
            //OceanPerimeterBigIslandS
			if (destMapNum == MAP_NUM(MAP_OCEAN_PERIMETER_BIG_ISALND_S) && destMapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER_BIG_ISALND_S))
			{
                //Handle from BigIslandS - 3 sections 
                //L
				if (y < 1 && x > 53 && x < 60)
					ShowMapNamePopup();
                //C
				if (y < 1 && x > 77 && x < 80)
					ShowMapNamePopup();
                //R
				if (y < 1 && x > 98 && x < 103)
					ShowMapNamePopup();
			}
            //BigIslandFillerW
			if (destMapNum == MAP_NUM(MAP_BIG_ISLAND_FILLER_W) && destMapGroup == MAP_GROUP(MAP_BIG_ISLAND_FILLER_W))
            {
                //Handle from BigIslandS
                if (x > 14 && y == 26)
					ShowMapNamePopup();
            }
			//MareS7
			if (destMapNum == MAP_NUM(MAP_MARE_S7) && destMapGroup == MAP_GROUP(MAP_MARE_S7))
            {
				//Handle from MareS3
				if (y < 1 && x > 47 && x < 51)
					ShowMapNamePopup();
				//Handle from BigIslandN
				if (x > 83 && y == 23)
					ShowMapNamePopup();
                //Handle from MareS8
                if (x < 1 && y > 3 && y < 6)
                    ShowMapNamePopup();
			}
			//BigIslandN
			if (destMapNum == MAP_NUM(MAP_BIG_ISLAND_N) && destMapGroup == MAP_GROUP(MAP_BIG_ISLAND_N))
            {
				//Handle from Mare S7
				if (x < 1 && y == 23)
					ShowMapNamePopup();
				//Handle from MareS2
				if (y < 1 && x == 14)
					ShowMapNamePopup();
			}
            //MareS8
			if (destMapNum == MAP_NUM(MAP_MARE_S8) && destMapGroup == MAP_GROUP(MAP_MARE_S8))
            {
                //Handle from MareS7
                if (x > 84 && y > 3 && y < 6)
                    ShowMapNamePopup();
                //Handle from MareS4 - 2 squares
                //L
                if (y < 1 && x == 18)
                    ShowMapNamePopup();
                //R
                if (y < 1 && x == 71)
                    ShowMapNamePopup();
                //Handle from MareS9
                if (x < 1 && y > 22 && y < 25)
                    ShowMapNamePopup();
            }
            //MareS9
			if (destMapNum == MAP_NUM(MAP_MARE_S9) && destMapGroup == MAP_GROUP(MAP_MARE_S9))
            {
                //Handle from MareS8
                if (x > 84 && y > 22 && y < 25)
                    ShowMapNamePopup();
				//Handle from MareS10
				if (x < 1 && y > 64 && y < 68)
                    ShowMapNamePopup();
            }
			//MareS10
			if (destMapNum == MAP_NUM(MAP_MARE_S10) && destMapGroup == MAP_GROUP(MAP_MARE_S10))
            {
				//Handle from MareS6
				if (y < 1 && x > 47 && x < 79)
                    ShowMapNamePopup();
				//Handle from MareS9
				if (x > 84 && y > 64 && y < 68)
                    ShowMapNamePopup();
			}
			
			//Other Maps 
			//
			//
		}

		//Here handle Special Cases of one map being Dynamic and the other being normal

		//Note they should be exclusive like if NOT the edge case then ShowMapNamePopup
		

		//Only Dest Map is Dynamic
		else if (gMapHeader.regionMapSectionId == MAPSEC_DYNAMIC)
		{
            DebugPrintf("Only Dest is DYNAMIC");
			if 
				(
				//Dest: MareWWW - Suppress from BulbusWest, 
				(! (destMapGroup == MAP_GROUP(MAP_MARE_WWW) && destMapNum == MAP_NUM(MAP_MARE_WWW) && x < 0 ) ) &&
				//Dest: Lake Ira - Suppress from Willow, 
				(! (destMapGroup == MAP_GROUP(MAP_LAKE_IRA) && destMapNum == MAP_NUM(MAP_LAKE_IRA) && y < 28 ) ) &&
				//Dest: Silvan Woods - Suppres from SilvanFiller
				(! (destMapGroup == MAP_GROUP(MAP_SILVAN_WOODS) && destMapNum == MAP_NUM(MAP_SILVAN_WOODS) && x < 1 && y > 29 ) ) &&
                //Dest: GatoParkN - Suppress from GatoPark as Hortus Publicus continues
                (! (destMapGroup == MAP_GROUP(MAP_GATO_CITY_PARK_N) && destMapNum == MAP_NUM(MAP_GATO_CITY_PARK_N) ) ) && 
				//Handle FROM MareC next 5
				//Penninsula E
                (! (destMapGroup == MAP_GROUP(MAP_PENNINSULA_E) && destMapNum == MAP_NUM(MAP_PENNINSULA_E) && y > 30) ) && 
				//Elicius Beach
                (! (destMapGroup == MAP_GROUP(MAP_ELICIUS_BEACH) && destMapNum == MAP_NUM(MAP_ELICIUS_BEACH) && y > 69) ) && 
				//MareS2
                (! (destMapGroup == MAP_GROUP(MAP_MARE_S2) && destMapNum == MAP_NUM(MAP_MARE_S2) && y < 1) ) && 
				//MareS3
                (! (destMapGroup == MAP_GROUP(MAP_MARE_S3) && destMapNum == MAP_NUM(MAP_MARE_S3) && y < 1 && x > 20) ) && 
				//mareW
                (! (destMapGroup == MAP_GROUP(MAP_MARE_W) && destMapNum == MAP_NUM(MAP_MARE_W) && x > 150) ) &&
				//BigIslandN -  suppress general
                (! (destMapGroup == MAP_GROUP(MAP_BIG_ISLAND_N) && destMapNum == MAP_NUM(MAP_BIG_ISLAND_N)) ) &&
				//BigIslandS -  suppress general
                (! (destMapGroup == MAP_GROUP(MAP_BIG_ISLAND_S) && destMapNum == MAP_NUM(MAP_BIG_ISLAND_S)) ) &&
				//OceanPerimeterBigIslandS -  suppress general
                (! (destMapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER_BIG_ISALND_S) && destMapNum == MAP_NUM(MAP_OCEAN_PERIMETER_BIG_ISALND_S)) ) &&
				//peninsula W (typo I know)
                (! (destMapGroup == MAP_GROUP(MAP_PENINSULA_W) && destMapNum == MAP_NUM(MAP_PENINSULA_W) && y > 5 && x > 47) )

				
				//Handle other Dest Dynamic maps here - Adjust the && above too

				)

					ShowMapNamePopup();
			
		}
		//Only Last Map is Dynamic
		else if (sLastMapSectionId == MAPSEC_DYNAMIC)
		{
            DebugPrintf("Only Last is DYNAMIC");
			if 
				(
				//Dest: BulbusWest - Suppress from MareWWW 
				(! (destMapGroup == MAP_GROUP(MAP_BULBUS_WEST) && destMapNum == MAP_NUM(MAP_BULBUS_WEST) && y > 39) ) &&
				//Dest: Willow - Suprres from Lake Ira
				(! (destMapGroup == MAP_GROUP(MAP_WILLOW) && destMapNum == MAP_NUM(MAP_WILLOW) && x < 0) ) &&
				//Dest: Silvan Filler - Suppress from SilvanWoods
				(! (destMapGroup == MAP_GROUP(MAP_BULBUS_SILVAN_FILLER) && destMapNum == MAP_NUM(MAP_BULBUS_SILVAN_FILLER) && x > 22 ) ) &&
                //Dest: GatoCityPark - Suppress from GatoCityParkN
				(! (destMapGroup == MAP_GROUP(MAP_GATO_CITY_PARK) && destMapNum == MAP_NUM(MAP_GATO_CITY_PARK) && y < 3 ) )	 &&
                //Dest: OceanPerimeter4
				(! (destMapGroup == MAP_GROUP(MAP_OCEAN_PERIMETER4) && destMapNum == MAP_NUM(MAP_OCEAN_PERIMETER4)) )	 &&
                //Dest: BigIslandFillerE 
				(! (destMapGroup == MAP_GROUP(MAP_BIG_ISLAND_FILLER_E) && destMapNum == MAP_NUM(MAP_BIG_ISLAND_FILLER_E)) )	 &&
				//Dest: MareC - Suppress central Mare Tranquillum
                (! (destMapGroup == MAP_GROUP(MAP_MARE_C) && destMapNum == MAP_NUM(MAP_MARE_C) ) )

				//Handle other maps here - adjust && above
				
                ) 
					ShowMapNamePopup();
		}
    }
    else
    {
        if (gMapHeader.regionMapSectionId != MAPSEC_BATTLE_FRONTIER
         || gMapHeader.regionMapSectionId != sLastMapSectionId)
            ShowMapNamePopup();
    }
    SetMinimumOWESpawnTimer();
}
