Nidea_PlayerHouse_1F_MapScripts::
# 10 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 20 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 24 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 13 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_AssignShinyStatus
# 16 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors
	return

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 21 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INSIDE_WITH_GRANNY, Common_Script_FacePlayerUp
	.2byte 0

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 25 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INIT, Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs
# 26 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INSIDE_WITH_GRANNY, Nidea_PlayerHouse_1F_Scene_GrannyLecture
	.2byte 0


Nidea_PlayerHouse_1F_Script_SetActors::
# 35 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 36 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_INIT, Nidea_PlayerHouse_1F_Script_SetActors_2
# 38 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_SetActors_3
# 40 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_INSIDE_WITH_GRANNY, Nidea_PlayerHouse_1F_Script_SetActors_4
	return

Nidea_PlayerHouse_1F_Script_SetActors_2:
# 37 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre
	return

Nidea_PlayerHouse_1F_Script_SetActors_3:
# 39 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost
	return

Nidea_PlayerHouse_1F_Script_SetActors_4:
# 41 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_InsideWithGranny
	return


Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander::
# 49 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 6, 6
# 50 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre::
# 55 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 4, 3
# 56 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_RIGHT
# 58 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost::
# 63 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 2, 3
# 64 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_UP
# 66 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_InsideWithGranny::
# 70 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 6, 5
# 71 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_DOWN
# 73 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 5, 7
# 74 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_FACE_UP
	return


Nidea_PlayerHouse_1F_Script_AssignShinyStatus::
# 78 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_PlayerHouse_1F_Script_AssignShinyStatus_1
# 81 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE
	return

Nidea_PlayerHouse_1F_Script_AssignShinyStatus_1:
# 79 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY
	return


Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs::
# 91 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 92 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_ExclamationMark
# 93 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 96 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 97 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1
# 98 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 99 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 102 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny
# 103 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 106 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 107 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2
# 108 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 109 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 112 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	special NameLeaf
# 113 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitstate
# 117 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 118 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0
# 119 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 120 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 121 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 124 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_WalkLeft2
# 125 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 126 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 127 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 130 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_STORY, STORY_ANTE_HIDE_SEEK
# 131 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	callnative Cornix_Script_UpdateStoryTime
	return


Nidea_PlayerHouse_1F_Scene_GrannyLecture::
# 138 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 139 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny1
# 140 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 141 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 143 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_WalkDown
# 144 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 146 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 147 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny2
# 148 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 150 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 151 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Pokedex
# 152 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	special SetUnlockedPokedexFlags
# 153 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 155 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 156 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny3
# 157 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 159 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	giveitem ITEM_POKE_BALL, 6
# 161 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 163 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny4, MSGBOX_YESNO
# 164 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_1F_Scene_GrannyLecture_2
Nidea_PlayerHouse_1F_Scene_GrannyLecture_1:
# 169 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny5
# 170 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 171 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 173 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Nidea_PlayerHouse_1F_Movement_GrannyLecture_GrannyToTable
# 174 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 176 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	removeitem ITEM_POKE_BALL, 1
# 179 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_STORY, STORY_GO_TO_SCHOLA
	return

Nidea_PlayerHouse_1F_Scene_GrannyLecture_2:
# 165 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_0x8004, 0
# 166 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	goto Nidea_PlayerHouse_1F_Scene_GrannyLecture_1


Nidea_PlayerHouse_1F_Script_Granny::
# 187 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	faceplayer
# 188 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 190 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_Granny_3
# 195 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Granny_Text_0
Nidea_PlayerHouse_1F_Script_Granny_1:
# 197 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 198 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 199 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
	return

Nidea_PlayerHouse_1F_Script_Granny_3:
# 191 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 192 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 193 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
	goto Nidea_PlayerHouse_1F_Script_Granny_1


Nidea_PlayerHouse_1F_Script_Eevee::
# 203 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 204 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 205 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_SOUTH, Nidea_PlayerHouse_1F_Script_Eevee_3
# 207 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_NORTH, Nidea_PlayerHouse_1F_Script_Eevee_4
# 209 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_EAST, Nidea_PlayerHouse_1F_Script_Eevee_5
# 211 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_WEST, Nidea_PlayerHouse_1F_Script_Eevee_6
Nidea_PlayerHouse_1F_Script_Eevee_1:
# 214 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 216 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 217 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 219 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 220 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmoncry
# 222 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, RandDigit
# 223 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 224 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 0, Nidea_PlayerHouse_1F_Script_Eevee_9
# 226 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 1, Nidea_PlayerHouse_1F_Script_Eevee_10
# 228 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 2, Nidea_PlayerHouse_1F_Script_Eevee_11
# 230 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 3, Nidea_PlayerHouse_1F_Script_Eevee_12
# 232 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 4, Nidea_PlayerHouse_1F_Script_Eevee_13
# 234 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 5, Nidea_PlayerHouse_1F_Script_Eevee_14
# 236 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 6, Nidea_PlayerHouse_1F_Script_Eevee_15
# 238 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 7, Nidea_PlayerHouse_1F_Script_Eevee_16
# 240 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 8, Nidea_PlayerHouse_1F_Script_Eevee_17
# 242 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 9, Nidea_PlayerHouse_1F_Script_Eevee_18
# 245 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
Nidea_PlayerHouse_1F_Script_Eevee_7:
# 247 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 249 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_WANDER_AROUND
# 250 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	releaseall
	return

Nidea_PlayerHouse_1F_Script_Eevee_3:
# 206 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceUp
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_4:
# 208 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceDown
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_5:
# 210 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceLeft
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_6:
# 212 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceRight
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_9:
# 225 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg00
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_10:
# 227 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_11:
# 229 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg02
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_12:
# 231 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg03
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_13:
# 233 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg04
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_14:
# 235 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg05
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_15:
# 237 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg06
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_16:
# 239 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg07
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_17:
# 241 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg08
	goto Nidea_PlayerHouse_1F_Script_Eevee_7

Nidea_PlayerHouse_1F_Script_Eevee_18:
# 243 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg09
	goto Nidea_PlayerHouse_1F_Script_Eevee_7


Nidea_PlayerHouse_1F_Script_TV::
# 257 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_TV
# 258 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


Nidea_PlayerHouse_1F_Script_Bed::
# 263 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_STORY, STORY_POST_GRANNY_FAREWELL
	goto_if_lt Nidea_PlayerHouse_1F_Script_Bed_1
	return

Nidea_PlayerHouse_1F_Script_Bed_1:
# 264 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Bed
# 265 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


# 271 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny:
# 272 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 273 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_down
# 274 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
	step_end

# 277 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
Nidea_PlayerHouse_1F_Movement_GrannyLecture_GrannyToTable:
# 278 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_up
# 278 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_up
# 279 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 279 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 280 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_down
# 281 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	face_left
	step_end

Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0:
# 118 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "That's right, {LEAF}!$"

Nidea_PlayerHouse_1F_Script_Granny_Text_0:
# 195 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "ERROR: VAR_STORY OOB$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1::
# 289 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Good morning, sleepyhead! You're finally\n"
	.string "awake.$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2::
# 292 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Your friend stopped by, what was her\n"
	.string "name again?$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3::
# 296 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Why don't you go out and play while I\n"
	.string "finish up breakfast. Have fun, but stay\l"
	.string "out of tall grass where Pokemon live.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny1::
# 303 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "You've grown beyond my means to keep\n"
	.string "you safe. Well, now that EEVEE has\l"
	.string "agreed to be your partner, it's time for\l"
	.string "you to leave home.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny2::
# 309 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "You look like your father... That reminds\n"
	.string "me, he left this for you.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Pokedex::
# 314 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "{PLAYER} received the POKéDEX!$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny3::
# 318 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "His old POKéDEX. It will help you keep\n"
	.string "track of the many POKéMON you meet.\l"
	.string "Here, you'll need these too.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny4::
# 324 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Looks like EEVEE prefers to walk with\n"
	.string "you. Would you like to give EEVEE a\l"
	.string "nickname?$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny5::
# 329 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Go to the Trainer School in Alba. They\n"
	.string "will teach you how to be a good trainer.\l"
	.string "{PLAYER}, promise you'll come home to\l"
	.string "rest and chat.$"

Nidea_PlayerHouse_1F_Text_LoveMsg00::
# 338 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE suddenly started walking\n"
	.string "closer!$"

Nidea_PlayerHouse_1F_Text_LoveMsg01::
# 342 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE cheeks are becoming\n"
	.string "rosy!$"

Nidea_PlayerHouse_1F_Text_LoveMsg02::
# 346 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE suddenly hugged\n"
	.string "you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg03::
# 350 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE is suddenly\n"
	.string "playful!$"

Nidea_PlayerHouse_1F_Text_LoveMsg04::
# 354 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is rubbing against your\n"
	.string "legs!$"

Nidea_PlayerHouse_1F_Text_LoveMsg05::
# 358 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE blushes.$"

Nidea_PlayerHouse_1F_Text_LoveMsg06::
# 362 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Ah! EEVEE cuddles you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg07::
# 366 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is regarding you with\n"
	.string "adoration!$"

Nidea_PlayerHouse_1F_Text_LoveMsg08::
# 370 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE got closer to you.$"

Nidea_PlayerHouse_1F_Text_LoveMsg09::
# 374 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is keeping close to your\n"
	.string "feet.$"

Nidea_PlayerHouse_1F_Text_TV::
# 378 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "It's some kind of borning news show.$"

Nidea_PlayerHouse_1F_Text_Bed::
# 382 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "She always has too many pillows...$"
