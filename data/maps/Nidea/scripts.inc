Nidea_MapScripts::
# 3 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 7 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 7 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 10 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 8 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	return


Nidea_Script_ShowPidgey::
# 18 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 19 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 24 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 25 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_TownSign::
# 30 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 31 "data/maps/Nidea/scripts.pory"
	closemessage
	end


Nidea_Text_TownSign::
# 36 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
