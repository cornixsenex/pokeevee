Nidea_MapScripts::
# 5 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 8 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActors
# 11 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 12 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 12 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 15 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 13 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	return


Nidea_Script_SetActors::
# 24 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 25 "data/maps/Nidea/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 26 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 33 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 29, 19
# 34 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_UP
	return


Nidea_Script_ShowPidgey::
# 40 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 41 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 46 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 47 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_TownSign::
# 52 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 53 "data/maps/Nidea/scripts.pory"
	closemessage
	end


Nidea_Text_TownSign::
# 58 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
