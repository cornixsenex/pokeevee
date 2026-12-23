MareWW_MapScripts::
# 11 "data/maps/MareWW/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MareWW_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MareWW_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	return


MareWW_Script_RiverDeltaTransition::
# 26 "data/maps/MareWW/scripts.pory"
	setvar VAR_TEMP_5, 1
# 27 "data/maps/MareWW/scripts.pory"
	special ShowMapNamePopup
	return


MareWW_Script_MareTropicumTransition::
# 31 "data/maps/MareWW/scripts.pory"
	setvar VAR_TEMP_5, 2
# 32 "data/maps/MareWW/scripts.pory"
	special ShowMapNamePopup
	return


MareWW_Script_PlayaEchonaTransition::
# 36 "data/maps/MareWW/scripts.pory"
	setvar VAR_TEMP_5, 3
# 37 "data/maps/MareWW/scripts.pory"
	special ShowMapNamePopup
	return

