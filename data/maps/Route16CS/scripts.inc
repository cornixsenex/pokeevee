Route16CS_MapScripts::
# 10 "data/maps/Route16CS/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route16CS_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Route16CS_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	return


Route16CS_Script_VenatorMonsTransition::
# 24 "data/maps/Route16CS/scripts.pory"
	setvar VAR_TEMP_5, 1
# 25 "data/maps/Route16CS/scripts.pory"
	special TransitionMapMusic
# 26 "data/maps/Route16CS/scripts.pory"
	special ShowMapNamePopup
	return


Route16CS_Script_CacnorumTransition::
# 30 "data/maps/Route16CS/scripts.pory"
	setvar VAR_TEMP_5, 2
# 31 "data/maps/Route16CS/scripts.pory"
	special TransitionMapMusic
# 32 "data/maps/Route16CS/scripts.pory"
	special ShowMapNamePopup
	return

