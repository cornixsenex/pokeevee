Nidea_MapScripts::
# 7 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActors
# 13 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 14 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 14 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 17 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 15 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	return


Nidea_Script_SetActors::
# 26 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 27 "data/maps/Nidea/scripts.pory"
	case 10, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 28 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 35 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 6, 6
# 36 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowPidgey::
# 42 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 43 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 48 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 49 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_TownSign::
# 54 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 55 "data/maps/Nidea/scripts.pory"
	closemessage
	end


Nidea_Text_TownSign::
# 60 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
