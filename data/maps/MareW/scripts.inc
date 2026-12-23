MareW_MapScripts::
# 10 "data/maps/MareW/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MareW_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MareW_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	return


MareW_Script_ActaEchonaTransition::
# 26 "data/maps/MareW/scripts.pory"
	setvar VAR_TEMP_5, 1
# 27 "data/maps/MareW/scripts.pory"
	special TransitionMapMusic
# 28 "data/maps/MareW/scripts.pory"
	special ShowMapNamePopup
	return


MareW_Script_MareInternumTransition::
# 32 "data/maps/MareW/scripts.pory"
	setvar VAR_TEMP_5, 2
# 33 "data/maps/MareW/scripts.pory"
	special TransitionMapMusic
# 34 "data/maps/MareW/scripts.pory"
	special ShowMapNamePopup
	return


MareW_Script_MareTranquillumTransition::
# 38 "data/maps/MareW/scripts.pory"
	setvar VAR_TEMP_5, 3
# 39 "data/maps/MareW/scripts.pory"
	special TransitionMapMusic
# 40 "data/maps/MareW/scripts.pory"
	special ShowMapNamePopup
	return


MareW_Script_MareTropicumTransition::
# 44 "data/maps/MareW/scripts.pory"
	setvar VAR_TEMP_5, 4
# 45 "data/maps/MareW/scripts.pory"
	special TransitionMapMusic
# 46 "data/maps/MareW/scripts.pory"
	special ShowMapNamePopup
	return

