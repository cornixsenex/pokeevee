Nidea_PlayerHouse_1F_MapScripts::
# 8 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 12 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors
	return

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 13 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INIT, Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs
	.2byte 0


Nidea_PlayerHouse_1F_Script_SetActors::
# 22 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 23 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_INIT, Nidea_PlayerHouse_1F_Script_SetActors_2
# 25 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_SetActors_3
	return

Nidea_PlayerHouse_1F_Script_SetActors_2:
# 24 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre
	return

Nidea_PlayerHouse_1F_Script_SetActors_3:
# 26 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost
	return


Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander::
# 34 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, 6, 6
# 35 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre::
# 40 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 4, 3
# 41 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_RIGHT
# 43 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost::
# 48 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 2, 3
# 49 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_UP
# 51 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs::
# 59 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 60 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_ExclamationMark
# 61 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 64 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 65 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1
# 66 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 67 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 70 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny
# 71 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 74 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 75 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2
# 76 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 77 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 80 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	special NameLeaf
# 81 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitstate
# 85 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 86 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0
# 87 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 88 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 89 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 92 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_WalkLeft2
# 93 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 94 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 95 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 98 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_STORY, STORY_ANTE_HIDE_SEEK
# 99 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	callnative Cornix_Script_UpdateStoryTime
	return


Nidea_PlayerHouse_1F_Script_Granny::
# 106 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	faceplayer
# 107 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 109 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_Granny_3
# 114 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Granny_Text_0
Nidea_PlayerHouse_1F_Script_Granny_1:
# 116 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 117 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 118 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
	return

Nidea_PlayerHouse_1F_Script_Granny_3:
# 110 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 111 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 112 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
	goto Nidea_PlayerHouse_1F_Script_Granny_1


Nidea_PlayerHouse_1F_Script_Eevee::
# 123 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 124 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 125 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_SOUTH, Nidea_PlayerHouse_1F_Script_Eevee_3
# 127 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_NORTH, Nidea_PlayerHouse_1F_Script_Eevee_4
# 129 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_EAST, Nidea_PlayerHouse_1F_Script_Eevee_5
# 131 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_WEST, Nidea_PlayerHouse_1F_Script_Eevee_6
Nidea_PlayerHouse_1F_Script_Eevee_1:
# 134 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 136 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 137 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 139 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 140 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmoncry
# 142 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, RandDigit
# 143 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 144 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 0, Nidea_PlayerHouse_1F_Script_Eevee_9
# 146 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 1, Nidea_PlayerHouse_1F_Script_Eevee_10
# 148 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 2, Nidea_PlayerHouse_1F_Script_Eevee_11
# 150 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 3, Nidea_PlayerHouse_1F_Script_Eevee_12
# 152 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 4, Nidea_PlayerHouse_1F_Script_Eevee_13
# 154 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 5, Nidea_PlayerHouse_1F_Script_Eevee_14
# 156 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 6, Nidea_PlayerHouse_1F_Script_Eevee_15
# 158 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 7, Nidea_PlayerHouse_1F_Script_Eevee_16
# 160 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 8, Nidea_PlayerHouse_1F_Script_Eevee_17
# 162 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 9, Nidea_PlayerHouse_1F_Script_Eevee_18
# 165 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
Nidea_PlayerHouse_1F_Script_Eevee_7:
# 167 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 169 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, MOVEMENT_TYPE_WANDER_AROUND
# 170 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	releaseall
	return

Nidea_PlayerHouse_1F_Script_Eevee_3:
# 126 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceUp
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_4:
# 128 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceDown
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_5:
# 130 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceLeft
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_6:
# 132 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceRight
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_9:
# 145 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg00
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_10:
# 147 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_11:
# 149 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg02
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_12:
# 151 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg03
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_13:
# 153 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg04
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_14:
# 155 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg05
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_15:
# 157 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg06
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_16:
# 159 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg07
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_17:
# 161 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg08
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_18:
# 163 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg09
	goto Nidea_PlayerHouse_1F_Script_Eevee_7


Nidea_PlayerHouse_1F_Script_TV::
# 177 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_TV
# 178 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


Nidea_PlayerHouse_1F_Script_Bed::
# 183 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_STORY, STORY_POST_GRANNY_FAREWELL
	goto_if_lt Nidea_PlayerHouse_1F_Script_Bed_1
	return

Nidea_PlayerHouse_1F_Script_Bed_1:
# 184 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Bed
# 185 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


# 191 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny:
# 192 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 193 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_down
# 194 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
	step_end

Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0:
# 86 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "That's right, {LEAF}!$"

Nidea_PlayerHouse_1F_Script_Granny_Text_0:
# 114 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "ERROR: VAR_STORY OOB$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1::
# 200 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Good morning, sleepyhead! You're finally\n"
	.string "awake.$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2::
# 203 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Your friend stopped by, what was her\n"
	.string "name again?$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3::
# 207 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Why don't you go out and play while I\n"
	.string "finish up breakfast. Have fun, but stay\l"
	.string "out of tall grass where Pokemon live.$"

Nidea_PlayerHouse_1F_Text_LoveMsg00::
# 214 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE suddenly started walking\n"
	.string "closer!$"

Nidea_PlayerHouse_1F_Text_LoveMsg01::
# 218 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE cheeks are becoming\n"
	.string "rosy!$"

Nidea_PlayerHouse_1F_Text_LoveMsg02::
# 222 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE suddenly hugged\n"
	.string "you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg03::
# 226 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE is suddenly\n"
	.string "playful!$"

Nidea_PlayerHouse_1F_Text_LoveMsg04::
# 230 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is rubbing against your\n"
	.string "legs!$"

Nidea_PlayerHouse_1F_Text_LoveMsg05::
# 234 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE blushes.$"

Nidea_PlayerHouse_1F_Text_LoveMsg06::
# 238 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Ah! EEVEE cuddles you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg07::
# 242 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is regarding you with\n"
	.string "adoration!$"

Nidea_PlayerHouse_1F_Text_LoveMsg08::
# 246 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE got closer to you.$"

Nidea_PlayerHouse_1F_Text_LoveMsg09::
# 250 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is keeping close to your\n"
	.string "feet.$"

Nidea_PlayerHouse_1F_Text_TV::
# 255 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "It's some kind of borning news show.$"

Nidea_PlayerHouse_1F_Text_Bed::
# 259 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "She always has too many pillows...$"
