Nidea_PlayerHouse_1F_MapScripts::
# 10 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 18 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 22 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 12 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_AssignShinyStatus
# 15 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors
	return

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 19 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INSIDE_WITH_GRANNY, Common_Script_FacePlayerUp
	.2byte 0

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 23 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INIT, Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs
# 24 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INSIDE_WITH_GRANNY, Nidea_PlayerHouse_1F_Scene_GrannyLecture
	.2byte 0


Nidea_PlayerHouse_1F_Script_SetActors::
# 33 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 34 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_INIT, Nidea_PlayerHouse_1F_Script_SetActors_2
# 36 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_SetActors_3
# 38 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_INSIDE_WITH_GRANNY, Nidea_PlayerHouse_1F_Script_SetActors_4
	return

Nidea_PlayerHouse_1F_Script_SetActors_2:
# 35 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre
	return

Nidea_PlayerHouse_1F_Script_SetActors_3:
# 37 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost
	return

Nidea_PlayerHouse_1F_Script_SetActors_4:
# 39 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_InsideWithGranny
	return


Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander::
# 47 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm VAR_TEMP_0, 6, 6
# 48 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_0, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre::
# 53 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 4, 3
# 54 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_RIGHT
# 56 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost::
# 61 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 2, 3
# 62 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_UP
# 64 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_InsideWithGranny::
# 68 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 6, 5
# 69 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_DOWN
# 71 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm VAR_TEMP_0, 5, 7
# 72 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_0, MOVEMENT_TYPE_FACE_UP
	return


Nidea_PlayerHouse_1F_Script_AssignShinyStatus::
# 76 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_PlayerHouse_1F_Script_AssignShinyStatus_1
# 79 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_TEMP_0, LOCALID_NIDEA_EEVEE
	return

Nidea_PlayerHouse_1F_Script_AssignShinyStatus_1:
# 77 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_TEMP_0, LOCALID_NIDEA_EEVEE_SHINY
	return


Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs::
# 89 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 90 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_ExclamationMark
# 91 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 94 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 95 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1
# 96 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 97 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 100 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny
# 101 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 104 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 105 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2
# 106 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 107 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 110 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	special NameLeaf
# 111 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitstate
# 115 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 116 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0
# 117 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 118 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 119 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 122 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_WalkLeft2
# 123 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 124 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 125 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 128 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_STORY, STORY_ANTE_HIDE_SEEK
# 129 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	callnative Cornix_Script_UpdateStoryTime
	return


Nidea_PlayerHouse_1F_Scene_GrannyLecture::
	return


Nidea_PlayerHouse_1F_Script_Granny::
# 154 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	faceplayer
# 155 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 157 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_Granny_3
# 162 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Granny_Text_0
Nidea_PlayerHouse_1F_Script_Granny_1:
# 164 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 165 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 166 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
	return

Nidea_PlayerHouse_1F_Script_Granny_3:
# 158 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 159 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 160 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
	goto Nidea_PlayerHouse_1F_Script_Granny_1


Nidea_PlayerHouse_1F_Script_Eevee::
# 171 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 172 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 173 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_SOUTH, Nidea_PlayerHouse_1F_Script_Eevee_3
# 175 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_NORTH, Nidea_PlayerHouse_1F_Script_Eevee_4
# 177 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_EAST, Nidea_PlayerHouse_1F_Script_Eevee_5
# 179 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_WEST, Nidea_PlayerHouse_1F_Script_Eevee_6
Nidea_PlayerHouse_1F_Script_Eevee_1:
# 182 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 184 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 185 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 187 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 188 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmoncry
# 190 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, RandDigit
# 191 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 192 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 0, Nidea_PlayerHouse_1F_Script_Eevee_9
# 194 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 1, Nidea_PlayerHouse_1F_Script_Eevee_10
# 196 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 2, Nidea_PlayerHouse_1F_Script_Eevee_11
# 198 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 3, Nidea_PlayerHouse_1F_Script_Eevee_12
# 200 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 4, Nidea_PlayerHouse_1F_Script_Eevee_13
# 202 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 5, Nidea_PlayerHouse_1F_Script_Eevee_14
# 204 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 6, Nidea_PlayerHouse_1F_Script_Eevee_15
# 206 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 7, Nidea_PlayerHouse_1F_Script_Eevee_16
# 208 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 8, Nidea_PlayerHouse_1F_Script_Eevee_17
# 210 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 9, Nidea_PlayerHouse_1F_Script_Eevee_18
# 213 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
Nidea_PlayerHouse_1F_Script_Eevee_7:
# 215 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 217 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_0, MOVEMENT_TYPE_WANDER_AROUND
# 218 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	releaseall
	return

Nidea_PlayerHouse_1F_Script_Eevee_3:
# 174 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_0, Common_Movement_FaceUp
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_4:
# 176 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_0, Common_Movement_FaceDown
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_5:
# 178 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_0, Common_Movement_FaceLeft
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_6:
# 180 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_0, Common_Movement_FaceRight
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_9:
# 193 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg00
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_10:
# 195 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_11:
# 197 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg02
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_12:
# 199 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg03
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_13:
# 201 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg04
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_14:
# 203 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg05
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_15:
# 205 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg06
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_16:
# 207 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg07
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_17:
# 209 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg08
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_18:
# 211 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg09
	goto Nidea_PlayerHouse_1F_Script_Eevee_7


Nidea_PlayerHouse_1F_Script_TV::
# 225 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_TV
# 226 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


Nidea_PlayerHouse_1F_Script_Bed::
# 231 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_STORY, STORY_POST_GRANNY_FAREWELL
	goto_if_lt Nidea_PlayerHouse_1F_Script_Bed_1
	return

Nidea_PlayerHouse_1F_Script_Bed_1:
# 232 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Bed
# 233 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


# 239 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny:
# 240 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 241 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_down
# 242 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
	step_end

Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0:
# 116 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "That's right, {LEAF}!$"

Nidea_PlayerHouse_1F_Script_Granny_Text_0:
# 162 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "ERROR: VAR_STORY OOB$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1::
# 248 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Good morning, sleepyhead! You're finally\n"
	.string "awake.$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2::
# 251 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Your friend stopped by, what was her\n"
	.string "name again?$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3::
# 255 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Why don't you go out and play while I\n"
	.string "finish up breakfast. Have fun, but stay\l"
	.string "out of tall grass where Pokemon live.$"

Nidea_PlayerHouse_1F_Text_LoveMsg00::
# 262 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE suddenly started walking\n"
	.string "closer!$"

Nidea_PlayerHouse_1F_Text_LoveMsg01::
# 266 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE cheeks are becoming\n"
	.string "rosy!$"

Nidea_PlayerHouse_1F_Text_LoveMsg02::
# 270 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE suddenly hugged\n"
	.string "you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg03::
# 274 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE is suddenly\n"
	.string "playful!$"

Nidea_PlayerHouse_1F_Text_LoveMsg04::
# 278 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is rubbing against your\n"
	.string "legs!$"

Nidea_PlayerHouse_1F_Text_LoveMsg05::
# 282 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE blushes.$"

Nidea_PlayerHouse_1F_Text_LoveMsg06::
# 286 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Ah! EEVEE cuddles you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg07::
# 290 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is regarding you with\n"
	.string "adoration!$"

Nidea_PlayerHouse_1F_Text_LoveMsg08::
# 294 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE got closer to you.$"

Nidea_PlayerHouse_1F_Text_LoveMsg09::
# 298 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is keeping close to your\n"
	.string "feet.$"

Nidea_PlayerHouse_1F_Text_TV::
# 303 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "It's some kind of borning news show.$"

Nidea_PlayerHouse_1F_Text_Bed::
# 307 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "She always has too many pillows...$"
