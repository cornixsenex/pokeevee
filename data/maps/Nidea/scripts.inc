Nidea_MapScripts::
# 10 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 25 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 13 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActors
# 16 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 17 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 17 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 20 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 18 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	return

Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 26 "data/maps/Nidea/scripts.pory"
	map_script_2 VAR_STORY, STORY_ANTE_HIDE_SEEK, Nidea_Script_Scene_StartHideSeek
	.2byte 0


Nidea_Script_SetActors::
# 34 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 35 "data/maps/Nidea/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 36 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 43 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 29, 19
# 44 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_UP
	return


Nidea_Script_ShowPidgey::
# 49 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 50 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 55 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 56 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_Scene_StartHideSeek::
# 64 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 65 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 66 "data/maps/Nidea/scripts.pory"
	waitmovement
# 69 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 70 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf1
# 71 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 72 "data/maps/Nidea/scripts.pory"
	closemessage
# 75 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 76 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkLeft
# 77 "data/maps/Nidea/scripts.pory"
	waitmovement
# 78 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 79 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkUp
# 80 "data/maps/Nidea/scripts.pory"
	waitmovement
# 83 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToHideSeek
# 84 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToHideSeek
# 85 "data/maps/Nidea/scripts.pory"
	waitmovement 0
	return


Nidea_Script_TownSign::
# 100 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 101 "data/maps/Nidea/scripts.pory"
	closemessage
	end


# 108 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToHideSeek:
# 109 "data/maps/Nidea/scripts.pory"
	walk_left
# 109 "data/maps/Nidea/scripts.pory"
	walk_left
# 109 "data/maps/Nidea/scripts.pory"
	walk_left
# 109 "data/maps/Nidea/scripts.pory"
	walk_left
# 109 "data/maps/Nidea/scripts.pory"
	walk_left
# 109 "data/maps/Nidea/scripts.pory"
	walk_left
# 110 "data/maps/Nidea/scripts.pory"
	walk_up
# 110 "data/maps/Nidea/scripts.pory"
	walk_up
# 111 "data/maps/Nidea/scripts.pory"
	walk_left
# 111 "data/maps/Nidea/scripts.pory"
	walk_left
# 111 "data/maps/Nidea/scripts.pory"
	walk_left
# 112 "data/maps/Nidea/scripts.pory"
	walk_up
# 113 "data/maps/Nidea/scripts.pory"
	walk_left
# 114 "data/maps/Nidea/scripts.pory"
	walk_up
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 115 "data/maps/Nidea/scripts.pory"
	walk_left
# 116 "data/maps/Nidea/scripts.pory"
	walk_down
# 116 "data/maps/Nidea/scripts.pory"
	walk_down
# 117 "data/maps/Nidea/scripts.pory"
	walk_left
# 118 "data/maps/Nidea/scripts.pory"
	walk_down
# 118 "data/maps/Nidea/scripts.pory"
	walk_down
# 118 "data/maps/Nidea/scripts.pory"
	walk_down
# 118 "data/maps/Nidea/scripts.pory"
	walk_down
# 118 "data/maps/Nidea/scripts.pory"
	walk_down
	step_end

Nidea_Text_Scene_StartHideSeek_Leaf1::
# 125 "data/maps/Nidea/scripts.pory"
	.string "Hey {PLAYER}, c'mon, let's go play hide\n"
	.string "and seek!$"

Nidea_Text_TownSign::
# 133 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
