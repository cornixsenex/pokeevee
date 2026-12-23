MareWWW_MapScripts::
# 5 "data/maps/MareWWW/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MareWWW_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MareWWW_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	return


MareWWW_Script_RiverDeltaTransition::
# 32 "data/maps/MareWWW/scripts.pory"
	setvar VAR_TEMP_5, 2
# 33 "data/maps/MareWWW/scripts.pory"
	special TransitionMapMusic
# 34 "data/maps/MareWWW/scripts.pory"
	special ShowMapNamePopup
	return


MareWWW_Script_MareOccidensTransition::
# 41 "data/maps/MareWWW/scripts.pory"
	setvar VAR_TEMP_5, 1
# 42 "data/maps/MareWWW/scripts.pory"
	special TransitionMapMusic
# 43 "data/maps/MareWWW/scripts.pory"
	special ShowMapNamePopup
	return


MareWWW_Script_LitusFalxTransition::
# 47 "data/maps/MareWWW/scripts.pory"
	setvar VAR_TEMP_5, 3
# 48 "data/maps/MareWWW/scripts.pory"
	special TransitionMapMusic
# 49 "data/maps/MareWWW/scripts.pory"
	special ShowMapNamePopup
	return

