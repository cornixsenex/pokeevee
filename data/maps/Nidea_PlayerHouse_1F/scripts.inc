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
# 42 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_GO_TO_SCHOLA, Nidea_PlayerHouse_1F_Script_SetActors_5
# 43 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_SCHOLA, Nidea_PlayerHouse_1F_Script_SetActors_5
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

Nidea_PlayerHouse_1F_Script_SetActors_5:
# 44 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_SetActors_GrannyAtTable
	return


Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander::
# 52 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 6, 6
# 53 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre::
# 58 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 4, 3
# 59 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_RIGHT
# 61 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost::
# 66 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 2, 3
# 67 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_UP
# 69 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_InsideWithGranny::
# 73 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 6, 5
# 74 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_DOWN
# 76 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 5, 7
# 77 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_FACE_UP
	return


Nidea_PlayerHouse_1F_SetActors_GrannyAtTable::
# 81 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 4, 5
# 82 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_LEFT
	return


Nidea_PlayerHouse_1F_Script_AssignShinyStatus::
# 87 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_PlayerHouse_1F_Script_AssignShinyStatus_1
# 90 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE
	return

Nidea_PlayerHouse_1F_Script_AssignShinyStatus_1:
# 88 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY
	return


Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs::
# 100 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 101 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_ExclamationMark
# 102 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 105 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 106 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1
# 107 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 108 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 111 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny
# 112 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 115 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 116 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2
# 117 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 118 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 121 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	special NameLeaf
# 122 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitstate
# 126 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 127 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0
# 128 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 129 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 130 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 133 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_WalkLeft2
# 134 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 135 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 136 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 139 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_STORY, STORY_ANTE_HIDE_SEEK
# 140 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	callnative Cornix_Script_UpdateStoryTime
	return


Nidea_PlayerHouse_1F_Scene_GrannyLecture::
# 147 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 148 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny1
# 149 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 150 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 152 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_WalkDown
# 153 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 155 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 156 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny2
# 157 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 159 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	giveitem ITEM_POKEDEX
# 160 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	special SetUnlockedPokedexFlags
# 161 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 163 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 164 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny3
# 165 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 167 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	giveitem ITEM_POKE_BALL, 6
# 169 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 171 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny4, MSGBOX_YESNO
# 172 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_1F_Scene_GrannyLecture_2
Nidea_PlayerHouse_1F_Scene_GrannyLecture_1:
# 178 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny5
# 179 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 180 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 182 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Nidea_PlayerHouse_1F_Movement_GrannyLecture_GrannyToTable
# 183 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 185 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	removeitem ITEM_POKE_BALL, 1
# 187 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	removeitem ITEM_POKEDEX
# 189 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_PlayerHouse_1F_Scene_GrannyLecture_5
# 192 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setfollowernpc LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, 0, Nidea_PlayerHouse_1F_Script_FollowerEevee
Nidea_PlayerHouse_1F_Scene_GrannyLecture_4:
# 195 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_STORY, STORY_GO_TO_SCHOLA
# 197 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	callnative Cornix_Script_UpdateStoryTime
# 199 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	clearflag FLAG_SYS_DISABLE_ENCOUNTERS
# 201 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setflag FLAG_NPC_FOLLOWER_EEVEE
	return

Nidea_PlayerHouse_1F_Scene_GrannyLecture_2:
# 173 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_0x8004, 0
# 174 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 175 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
	goto Nidea_PlayerHouse_1F_Scene_GrannyLecture_1

Nidea_PlayerHouse_1F_Scene_GrannyLecture_5:
# 190 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setfollowernpc LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, FOLLOWER_NPC_FLAG_CLEAR_ON_WHITE_OUT
	goto Nidea_PlayerHouse_1F_Scene_GrannyLecture_4


Nidea_PlayerHouse_1F_Script_Granny::
# 208 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 210 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_Granny_2
# 212 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_GO_TO_SCHOLA, Nidea_PlayerHouse_1F_Script_Granny_3
# 213 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_SCHOLA, Nidea_PlayerHouse_1F_Script_Granny_3
# 216 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Granny_Text_0
	return

Nidea_PlayerHouse_1F_Script_Granny_2:
# 211 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Actor_Granny_Kitchen
	return

Nidea_PlayerHouse_1F_Script_Granny_3:
# 214 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Actor_Granny_Table
	return


Nidea_PlayerHouse_1F_Actor_Granny_Kitchen::
# 221 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	faceplayer
# 222 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 223 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 224 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 225 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 226 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 227 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
	return


Nidea_PlayerHouse_1F_Actor_Granny_Table::
# 232 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 233 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq Nidea_PlayerHouse_1F_Actor_Granny_Table_2
# 238 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	faceplayer
# 240 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 241 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyTable1
# 242 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 243 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 245 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Common_EventScript_OutOfCenterPartyHeal
# 248 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 249 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_GrannyTable2
# 250 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 251 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 253 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceLeft
# 254 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
	return

Nidea_PlayerHouse_1F_Actor_Granny_Table_2:
	return


Nidea_PlayerHouse_1F_Script_EeveeInteraction::
# 259 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 260 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmoncry
# 262 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, RandDigit
# 263 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 264 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 0, Nidea_PlayerHouse_1F_Script_EeveeInteraction_3
# 266 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 1, Nidea_PlayerHouse_1F_Script_EeveeInteraction_4
# 268 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 2, Nidea_PlayerHouse_1F_Script_EeveeInteraction_5
# 270 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 3, Nidea_PlayerHouse_1F_Script_EeveeInteraction_6
# 272 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 4, Nidea_PlayerHouse_1F_Script_EeveeInteraction_7
# 274 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 5, Nidea_PlayerHouse_1F_Script_EeveeInteraction_8
# 276 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 6, Nidea_PlayerHouse_1F_Script_EeveeInteraction_9
# 278 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 7, Nidea_PlayerHouse_1F_Script_EeveeInteraction_10
# 280 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 8, Nidea_PlayerHouse_1F_Script_EeveeInteraction_11
# 282 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 9, Nidea_PlayerHouse_1F_Script_EeveeInteraction_12
# 285 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
Nidea_PlayerHouse_1F_Script_EeveeInteraction_1:
# 287 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return

Nidea_PlayerHouse_1F_Script_EeveeInteraction_3:
# 265 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg00
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_4:
# 267 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_5:
# 269 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg02
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_6:
# 271 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg03
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_7:
# 273 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg04
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_8:
# 275 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg05
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_9:
# 277 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg06
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_10:
# 279 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg07
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_11:
# 281 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg08
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1

Nidea_PlayerHouse_1F_Script_EeveeInteraction_12:
# 283 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg09
	goto Nidea_PlayerHouse_1F_Script_EeveeInteraction_1


Nidea_PlayerHouse_1F_Script_Eevee::
# 292 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 293 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 294 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_SOUTH, Nidea_PlayerHouse_1F_Script_Eevee_3
# 296 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_NORTH, Nidea_PlayerHouse_1F_Script_Eevee_4
# 298 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_EAST, Nidea_PlayerHouse_1F_Script_Eevee_5
# 300 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_WEST, Nidea_PlayerHouse_1F_Script_Eevee_6
Nidea_PlayerHouse_1F_Script_Eevee_1:
# 303 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 305 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 306 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 308 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_EeveeInteraction
# 310 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_WANDER_AROUND
# 311 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	releaseall
	return

Nidea_PlayerHouse_1F_Script_Eevee_3:
# 295 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceUp
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_4:
# 297 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceDown
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_5:
# 299 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceLeft
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_6:
# 301 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceRight
	goto Nidea_PlayerHouse_1F_Script_Eevee_1


Nidea_PlayerHouse_1F_Script_FollowerEevee::
# 316 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	facefollowernpc
# 318 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 319 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmoncry
# 321 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, RandDigit
# 322 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 323 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 0, Nidea_PlayerHouse_1F_Script_FollowerEevee_3
# 325 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 1, Nidea_PlayerHouse_1F_Script_FollowerEevee_4
# 327 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 2, Nidea_PlayerHouse_1F_Script_FollowerEevee_5
# 329 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 3, Nidea_PlayerHouse_1F_Script_FollowerEevee_6
# 331 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 4, Nidea_PlayerHouse_1F_Script_FollowerEevee_7
# 333 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 5, Nidea_PlayerHouse_1F_Script_FollowerEevee_8
# 335 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 6, Nidea_PlayerHouse_1F_Script_FollowerEevee_9
# 337 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 7, Nidea_PlayerHouse_1F_Script_FollowerEevee_10
# 339 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 8, Nidea_PlayerHouse_1F_Script_FollowerEevee_11
# 341 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 9, Nidea_PlayerHouse_1F_Script_FollowerEevee_12
# 344 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
Nidea_PlayerHouse_1F_Script_FollowerEevee_1:
# 346 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return

Nidea_PlayerHouse_1F_Script_FollowerEevee_3:
# 324 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg00
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_4:
# 326 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_5:
# 328 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg02
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_6:
# 330 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg03
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_7:
# 332 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg04
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_8:
# 334 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg05
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_9:
# 336 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg06
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_10:
# 338 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg07
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_11:
# 340 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg08
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1

Nidea_PlayerHouse_1F_Script_FollowerEevee_12:
# 342 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg09
	goto Nidea_PlayerHouse_1F_Script_FollowerEevee_1


Nidea_PlayerHouse_1F_Script_TV::
# 351 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_TV
# 352 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


Nidea_PlayerHouse_1F_Script_Bed::
# 357 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_STORY, STORY_POST_GRANNY_FAREWELL
	goto_if_lt Nidea_PlayerHouse_1F_Script_Bed_1
	return

Nidea_PlayerHouse_1F_Script_Bed_1:
# 358 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Bed
# 359 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


# 365 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny:
# 366 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 367 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_down
# 368 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
	step_end

# 371 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
Nidea_PlayerHouse_1F_Movement_GrannyLecture_GrannyToTable:
# 372 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_up
# 372 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_up
# 373 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 373 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 374 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_down
# 375 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	face_left
	step_end

Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0:
# 127 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "That's right, {LEAF}!$"

Nidea_PlayerHouse_1F_Script_Granny_Text_0:
# 216 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "ERROR: VAR_STORY OOB$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1::
# 383 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Good morning, sleepyhead! You're finally\n"
	.string "awake.$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2::
# 386 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Your friend stopped by, what was her\n"
	.string "name again?$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3::
# 390 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Why don't you go out and play while I\n"
	.string "finish up breakfast. Have fun, but stay\l"
	.string "out of tall grass where Pokemon live.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny1::
# 397 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "You've grown beyond my means to keep\n"
	.string "you safe. Well, now that EEVEE has\l"
	.string "agreed to be your partner, it's time for\l"
	.string "you to leave home.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny2::
# 403 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "You look like your father... That reminds\n"
	.string "me, he left this for you.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny3::
# 408 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "His old POKéDEX. It will help you keep\n"
	.string "track of the many POKéMON you meet.\l"
	.string "Here, you'll need these too.$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny4::
# 414 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Looks like EEVEE prefers to walk with\n"
	.string "you. Would you like to give EEVEE a\l"
	.string "nickname?$"

Nidea_PlayerHouse_1F_Text_GrannyLecture_Granny5::
# 419 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Go to the Trainer School in Alba. They\n"
	.string "will teach you how to be a good trainer.\l"
	.string "{PLAYER}, promise you'll come home to\l"
	.string "rest and chat.$"

Nidea_PlayerHouse_1F_Text_LoveMsg00::
# 428 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE suddenly started walking\n"
	.string "closer!$"

Nidea_PlayerHouse_1F_Text_LoveMsg01::
# 432 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE cheeks are becoming\n"
	.string "rosy!$"

Nidea_PlayerHouse_1F_Text_LoveMsg02::
# 436 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE suddenly hugged\n"
	.string "you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg03::
# 440 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE is suddenly\n"
	.string "playful!$"

Nidea_PlayerHouse_1F_Text_LoveMsg04::
# 444 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is rubbing against your\n"
	.string "legs!$"

Nidea_PlayerHouse_1F_Text_LoveMsg05::
# 448 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE blushes.$"

Nidea_PlayerHouse_1F_Text_LoveMsg06::
# 452 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Ah! EEVEE cuddles you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg07::
# 456 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is regarding you with\n"
	.string "adoration!$"

Nidea_PlayerHouse_1F_Text_LoveMsg08::
# 460 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE got closer to you.$"

Nidea_PlayerHouse_1F_Text_LoveMsg09::
# 464 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is keeping close to your\n"
	.string "feet.$"

Nidea_PlayerHouse_1F_Text_TV::
# 468 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "It's some kind of borning news show.$"

Nidea_PlayerHouse_1F_Text_Bed::
# 472 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "She always has too many pillows...$"

Nidea_PlayerHouse_1F_Text_GrannyTable1::
# 476 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "So nice to see you {PLAYER}! Sit down\n"
	.string "and rest.$"

Nidea_PlayerHouse_1F_Text_GrannyTable2::
# 480 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Come back anytime and good luck at\n"
	.string "school.$"
