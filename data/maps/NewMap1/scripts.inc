NewMap1_MapScripts::
# 3 "data/maps/NewMap1/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NewMap1_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

NewMap1_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 4 "data/maps/NewMap1/scripts.pory"
	map_script_2 VAR_TEMP_0, 0, NewMap1_Script_GameOver
	.2byte 0


NewMap1_Script_GameOver::
# 11 "data/maps/NewMap1/scripts.pory"
	lockall
	return

