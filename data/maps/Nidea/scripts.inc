Nidea_MapScripts::
# 23 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 53 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, Nidea_MapScripts_MAP_SCRIPT_ON_RESUME
# 60 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 26 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_AssignShinyStatues
# 29 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActors
# 32 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 33 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 33 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 36 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 40 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_INSIDE_WITH_GRANNY
	goto_if_lt Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 45 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_NPC_FOLLOWER_EEVEE, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_10
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 34 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	goto Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 41 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_10:
# 46 "data/maps/Nidea/scripts.pory"
	destroyfollowernpc
# 47 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_NPC_FOLLOWER_EEVEE
	return

Nidea_MapScripts_MAP_SCRIPT_ON_RESUME:
# 55 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_SYS_CTRL_OBJ_DELETE, Nidea_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

Nidea_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 56 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
	return

Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 61 "data/maps/Nidea/scripts.pory"
	map_script_2 VAR_STORY, STORY_ANTE_HIDE_SEEK, Nidea_Scene_StartHideSeek
	.2byte 0


Nidea_Trigger_Scene_LeafSeek1::
# 70 "data/maps/Nidea/scripts.pory"
	lock
# 72 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 74 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 1
# 76 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 78 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek2::
# 83 "data/maps/Nidea/scripts.pory"
	lock
# 85 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 87 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 2
# 89 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 91 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek3::
# 96 "data/maps/Nidea/scripts.pory"
	lock
# 98 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 100 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 3
# 102 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 104 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene1::
# 109 "data/maps/Nidea/scripts.pory"
	lock
# 111 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 113 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 1
# 115 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 117 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene2::
# 122 "data/maps/Nidea/scripts.pory"
	lock
# 124 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 126 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 2
# 128 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 130 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene3::
# 135 "data/maps/Nidea/scripts.pory"
	lock
# 137 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 139 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 3
# 141 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 143 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_StayHideSeek::
# 149 "data/maps/Nidea/scripts.pory"
	lock
# 151 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 153 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 154 "data/maps/Nidea/scripts.pory"
	waitmovement
# 156 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_StayHideSeek
# 157 "data/maps/Nidea/scripts.pory"
	closemessage
# 159 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
# 160 "data/maps/Nidea/scripts.pory"
	waitmovement
# 162 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_AvoidTallGrass::
# 167 "data/maps/Nidea/scripts.pory"
	lock
# 169 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 171 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 172 "data/maps/Nidea/scripts.pory"
	waitmovement
# 174 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_AvoidTallGrass
# 175 "data/maps/Nidea/scripts.pory"
	closemessage
# 177 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 178 "data/maps/Nidea/scripts.pory"
	switch VAR_RESULT
# 179 "data/maps/Nidea/scripts.pory"
	case DIR_NORTH, Nidea_Trigger_AvoidTallGrass_3
# 181 "data/maps/Nidea/scripts.pory"
	case DIR_SOUTH, Nidea_Trigger_AvoidTallGrass_4
# 183 "data/maps/Nidea/scripts.pory"
	case DIR_WEST, Nidea_Trigger_AvoidTallGrass_5
# 185 "data/maps/Nidea/scripts.pory"
	case DIR_EAST, Nidea_Trigger_AvoidTallGrass_6
Nidea_Trigger_AvoidTallGrass_1:
# 188 "data/maps/Nidea/scripts.pory"
	waitmovement
# 190 "data/maps/Nidea/scripts.pory"
	release
	return

Nidea_Trigger_AvoidTallGrass_3:
# 180 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_4:
# 182 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_5:
# 184 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_6:
# 186 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft2
	goto Nidea_Trigger_AvoidTallGrass_1


Nidea_Script_SetActors::
# 196 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 197 "data/maps/Nidea/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 198 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 205 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 29, 19
# 206 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_UP
	return


Nidea_Script_ShowPidgey::
# 211 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 212 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 217 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 218 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_AssignShinyStatues::
# 223 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_NIDEA_RATTATA_IS_SHINY, Nidea_Script_AssignShinyStatues_2
# 226 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA
Nidea_Script_AssignShinyStatues_1:
# 229 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Script_AssignShinyStatues_5
# 232 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE
	return

Nidea_Script_AssignShinyStatues_2:
# 224 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA_SHINY
	goto Nidea_Script_AssignShinyStatues_1

Nidea_Script_AssignShinyStatues_5:
# 230 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE_SHINY
	return


Nidea_Scene_StartHideSeek::
# 240 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 242 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 243 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 244 "data/maps/Nidea/scripts.pory"
	waitmovement
# 247 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 248 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf1
# 249 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 250 "data/maps/Nidea/scripts.pory"
	closemessage
# 253 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 254 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkLeft
# 255 "data/maps/Nidea/scripts.pory"
	waitmovement
# 256 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 257 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkUp
# 258 "data/maps/Nidea/scripts.pory"
	waitmovement
# 261 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToHideSeek
# 262 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToHideSeek
# 263 "data/maps/Nidea/scripts.pory"
	waitmovement 0
# 266 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceRight
# 267 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 268 "data/maps/Nidea/scripts.pory"
	waitmovement
# 271 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 272 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf2
# 273 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 274 "data/maps/Nidea/scripts.pory"
	closemessage
# 277 "data/maps/Nidea/scripts.pory"
	playse SE_EXIT
# 278 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 279 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 280 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 23, 25
# 281 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 282 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 283 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 285 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 288 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	return


Nidea_Scene_LeafSeek::
# 295 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 296 "data/maps/Nidea/scripts.pory"
	waitmovement
# 298 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 299 "data/maps/Nidea/scripts.pory"
	waitse
# 301 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 302 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf1
# 303 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 304 "data/maps/Nidea/scripts.pory"
	closemessage
# 306 "data/maps/Nidea/scripts.pory"
	playse SE_EXIT
# 307 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 309 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 311 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_2
# 312 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_LeafSeek_3
# 316 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_LeafSeek_4
# 320 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_LeafSeek_5
# 325 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_LeafSeek_Text_0
# 326 "data/maps/Nidea/scripts.pory"
	closemessage
# 327 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 328 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 329 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
Nidea_Scene_LeafSeek_1:
# 331 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 333 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 335 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 336 "data/maps/Nidea/scripts.pory"
	waitmovement
# 338 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 339 "data/maps/Nidea/scripts.pory"
	waitse
# 341 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 342 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf2
# 343 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 344 "data/maps/Nidea/scripts.pory"
	closemessage
# 346 "data/maps/Nidea/scripts.pory"
	playse SE_EXIT
# 347 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 349 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 350 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 15, 29
# 351 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_RIGHT
# 352 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 354 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
# 355 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_5, 16, 29
# 356 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_5, MOVEMENT_TYPE_RUN_IN_PLACE_LEFT
# 357 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_5
# 359 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 361 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_AND_RATTATA
	return

Nidea_Scene_LeafSeek_3:
# 313 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 38
# 314 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 315 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_4:
# 317 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 318 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 319 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_5:
# 321 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 11, 39
# 322 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 323 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
	goto Nidea_Scene_LeafSeek_1


Nidea_Scene_RattataLeaf::
# 366 "data/maps/Nidea/scripts.pory"
	playbgm MUS_HELP, TRUE
# 368 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 369 "data/maps/Nidea/scripts.pory"
	waitmovement
# 371 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 372 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_0
# 373 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 374 "data/maps/Nidea/scripts.pory"
	closemessage
# 376 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_3
# 377 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_RattataLeaf_3
# 379 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_RattataLeaf_4
# 381 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_RattataLeaf_5
# 384 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_1
# 385 "data/maps/Nidea/scripts.pory"
	closemessage
# 386 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
Nidea_Scene_RattataLeaf_1:
# 388 "data/maps/Nidea/scripts.pory"
	waitmovement
# 390 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp7
# 391 "data/maps/Nidea/scripts.pory"
	waitmovement
# 393 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 394 "data/maps/Nidea/scripts.pory"
	waitmovement
# 396 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 397 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf1
# 398 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 399 "data/maps/Nidea/scripts.pory"
	closemessage
# 401 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 402 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 403 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 405 "data/maps/Nidea/scripts.pory"
	waitmovement
# 407 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 408 "data/maps/Nidea/scripts.pory"
	waitmovement
# 409 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_4
# 410 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 8, 30
# 411 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_FACE_RIGHT
# 412 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_4
# 414 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 415 "data/maps/Nidea/scripts.pory"
	waitmovement
# 417 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_WalkRight7
# 418 "data/maps/Nidea/scripts.pory"
	waitmovement
# 420 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_ExclamationMark
# 421 "data/maps/Nidea/scripts.pory"
	waitmovement
# 422 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 423 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 424 "data/maps/Nidea/scripts.pory"
	delay 25
# 426 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 427 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_5, Common_Movement_FaceDown
# 428 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceUp
# 429 "data/maps/Nidea/scripts.pory"
	waitmovement
# 431 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_5, Common_Movement_ExclamationMark
# 432 "data/maps/Nidea/scripts.pory"
	waitmovement
# 434 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_RATTATA, CRY_MODE_ENCOUNTER
# 435 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 436 "data/maps/Nidea/scripts.pory"
	delay 25
# 438 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Scene_RattataLeaf_8
# 441 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_NEVER, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
Nidea_Scene_RattataLeaf_7:
# 444 "data/maps/Nidea/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 446 "data/maps/Nidea/scripts.pory"
	setflag FLAG_FORCE_EEVEE_SLIDE_IN
# 448 "data/maps/Nidea/scripts.pory"
	setflag FLAG_SYS_CTRL_OBJ_DELETE
# 450 "data/maps/Nidea/scripts.pory"
	playbgm MUS_RG_PALLET, TRUE
# 452 "data/maps/Nidea/scripts.pory"
	callnative DoScriptedRattataBattle
# 453 "data/maps/Nidea/scripts.pory"
	waitstate
# 455 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
# 457 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_FORCE_EEVEE_SLIDE_IN
# 459 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
# 460 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_5, 0, 0
# 461 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_5, MOVEMENT_TYPE_INVISIBLE
# 462 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_5
# 464 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkRight
# 465 "data/maps/Nidea/scripts.pory"
	waitmovement
# 466 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceDown
# 467 "data/maps/Nidea/scripts.pory"
	waitmovement
# 469 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 470 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf2
# 471 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 472 "data/maps/Nidea/scripts.pory"
	closemessage
# 474 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_GRANNY
# 475 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_GRANNY, 29, 18
# 476 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_GRANNY, MOVEMENT_TYPE_FACE_LEFT
# 477 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_GRANNY
# 479 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToGranny
# 480 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Nidea_Movement_ToGranny
# 481 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToGranny
# 482 "data/maps/Nidea/scripts.pory"
	waitmovement
# 484 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 485 "data/maps/Nidea/scripts.pory"
	waitse
# 486 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 487 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 488 "data/maps/Nidea/scripts.pory"
	waitmovement
# 490 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_GRANNY, Common_Movement_ExclamationMark
# 491 "data/maps/Nidea/scripts.pory"
	waitmovement
# 493 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 494 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Granny1
# 495 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 497 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceDown
# 498 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 499 "data/maps/Nidea/scripts.pory"
	waitmovement
# 501 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 502 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf3
# 503 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 504 "data/maps/Nidea/scripts.pory"
	closemessage
# 506 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 507 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkRight8
# 508 "data/maps/Nidea/scripts.pory"
	waitmovement
# 510 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 511 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 0, 0
# 512 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_INVISIBLE
# 513 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 515 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 516 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Granny2
# 517 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 518 "data/maps/Nidea/scripts.pory"
	closemessage
# 520 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_INSIDE_WITH_GRANNY
# 522 "data/maps/Nidea/scripts.pory"
	playse SE_EXIT
# 523 "data/maps/Nidea/scripts.pory"
	warpsilent MAP_NIDEA_PLAYER_HOUSE_1F, 6, 7
	return

Nidea_Scene_RattataLeaf_3:
# 378 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_4:
# 380 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_5:
# 382 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_8:
# 439 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_ALWAYS, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
	goto Nidea_Scene_RattataLeaf_7


Nidea_Script_Leaf::
# 530 "data/maps/Nidea/scripts.pory"
	faceplayer
# 531 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	goto_if_eq Nidea_Script_Leaf_2
# 539 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	goto_if_eq Nidea_Script_Leaf_3
Nidea_Script_Leaf_1:
# 545 "data/maps/Nidea/scripts.pory"
	closemessage
# 547 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	return

Nidea_Script_Leaf_2:
# 533 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 534 "data/maps/Nidea/scripts.pory"
	waitmovement
# 536 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 537 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_FoundHideSeek
# 538 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1

Nidea_Script_Leaf_3:
# 541 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 542 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_YouGoHide
# 543 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1


Nidea_Script_TownSign::
# 553 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 554 "data/maps/Nidea/scripts.pory"
	closemessage
	end


# 561 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToHideSeek:
# 562 "data/maps/Nidea/scripts.pory"
	walk_left
# 562 "data/maps/Nidea/scripts.pory"
	walk_left
# 562 "data/maps/Nidea/scripts.pory"
	walk_left
# 562 "data/maps/Nidea/scripts.pory"
	walk_left
# 562 "data/maps/Nidea/scripts.pory"
	walk_left
# 562 "data/maps/Nidea/scripts.pory"
	walk_left
# 563 "data/maps/Nidea/scripts.pory"
	walk_up
# 563 "data/maps/Nidea/scripts.pory"
	walk_up
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 566 "data/maps/Nidea/scripts.pory"
	walk_left
# 567 "data/maps/Nidea/scripts.pory"
	walk_up
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 568 "data/maps/Nidea/scripts.pory"
	walk_left
# 569 "data/maps/Nidea/scripts.pory"
	walk_down
# 569 "data/maps/Nidea/scripts.pory"
	walk_down
# 570 "data/maps/Nidea/scripts.pory"
	walk_left
# 571 "data/maps/Nidea/scripts.pory"
	walk_down
# 571 "data/maps/Nidea/scripts.pory"
	walk_down
# 571 "data/maps/Nidea/scripts.pory"
	walk_down
# 571 "data/maps/Nidea/scripts.pory"
	walk_down
# 571 "data/maps/Nidea/scripts.pory"
	walk_down
	step_end

# 574 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToGranny:
# 575 "data/maps/Nidea/scripts.pory"
	walk_left
# 575 "data/maps/Nidea/scripts.pory"
	walk_left
# 575 "data/maps/Nidea/scripts.pory"
	walk_left
# 575 "data/maps/Nidea/scripts.pory"
	walk_left
# 575 "data/maps/Nidea/scripts.pory"
	walk_left
# 575 "data/maps/Nidea/scripts.pory"
	walk_left
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 576 "data/maps/Nidea/scripts.pory"
	walk_up
# 577 "data/maps/Nidea/scripts.pory"
	walk_right
# 577 "data/maps/Nidea/scripts.pory"
	walk_right
# 577 "data/maps/Nidea/scripts.pory"
	walk_right
# 577 "data/maps/Nidea/scripts.pory"
	walk_right
# 577 "data/maps/Nidea/scripts.pory"
	walk_right
# 578 "data/maps/Nidea/scripts.pory"
	walk_up
# 579 "data/maps/Nidea/scripts.pory"
	walk_right
# 579 "data/maps/Nidea/scripts.pory"
	walk_right
# 579 "data/maps/Nidea/scripts.pory"
	walk_right
# 580 "data/maps/Nidea/scripts.pory"
	walk_down
# 581 "data/maps/Nidea/scripts.pory"
	walk_right
# 582 "data/maps/Nidea/scripts.pory"
	walk_down
# 583 "data/maps/Nidea/scripts.pory"
	walk_right
# 583 "data/maps/Nidea/scripts.pory"
	walk_right
# 584 "data/maps/Nidea/scripts.pory"
	walk_down
# 585 "data/maps/Nidea/scripts.pory"
	walk_right
# 585 "data/maps/Nidea/scripts.pory"
	walk_right
# 586 "data/maps/Nidea/scripts.pory"
	walk_down
# 587 "data/maps/Nidea/scripts.pory"
	walk_right
# 587 "data/maps/Nidea/scripts.pory"
	walk_right
# 587 "data/maps/Nidea/scripts.pory"
	walk_right
	step_end

Nidea_Scene_LeafSeek_Text_0:
# 325 "data/maps/Nidea/scripts.pory"
	.string "VAR_PLAYER_HIDE_POS OOB$"

Nidea_Scene_RattataLeaf_Text_0:
# 372 "data/maps/Nidea/scripts.pory"
	.string "HELP!$"

Nidea_Scene_RattataLeaf_Text_1:
# 384 "data/maps/Nidea/scripts.pory"
	.string "ERROR, VAR_PLAYER_HIDE_POS OOB$"

Nidea_Text_Scene_StartHideSeek_Leaf1::
# 594 "data/maps/Nidea/scripts.pory"
	.string "Hey {PLAYER}, c'mon, let's go play hide\n"
	.string "and seek!$"

Nidea_Text_Scene_StartHideSeek_Leaf2::
# 598 "data/maps/Nidea/scripts.pory"
	.string "I'm hiding first. Bet you'll never find\n"
	.string "me!$"

Nidea_Text_StayHideSeek::
# 602 "data/maps/Nidea/scripts.pory"
	.string "Better not leave {LEAF} behind.$"

Nidea_Text_AvoidTallGrass::
# 606 "data/maps/Nidea/scripts.pory"
	.string "Better stay out of the tall grass.$"

Nidea_Text_Leaf_FoundHideSeek::
# 610 "data/maps/Nidea/scripts.pory"
	.string "You found me {PLAYER}! Now you hide\n"
	.string "and I'll seek!$"

Nidea_Text_Leaf_YouGoHide::
# 614 "data/maps/Nidea/scripts.pory"
	.string "I told you, it's your turn! Go hide\n"
	.string "somewhere.$"

Nidea_Text_Scene_LeafSeek_Leaf1::
# 618 "data/maps/Nidea/scripts.pory"
	.string "Ok, ready or not, {PLAYER}, here I\n"
	.string "come!$"

Nidea_Text_Scene_LeafSeek_Leaf2::
# 622 "data/maps/Nidea/scripts.pory"
	.string "I found you, {PLAYER}. Now it's my\n"
	.string "turn again!$"

Nidea_Text_Scene_RattataLeaf_Leaf1::
# 626 "data/maps/Nidea/scripts.pory"
	.string "Please help me, {PLAYER}! I'm scared\n"
	.string "of Rattata.$"

Nidea_Text_Scene_RattataLeaf_Leaf2::
# 630 "data/maps/Nidea/scripts.pory"
	.string "You saved me! Thank you, {PLAYER},\n"
	.string "and thanks, EEVEE. That was a close one.\l"
	.string "C'mon, let's head home.$"

Nidea_Text_Scene_RattataLeaf_Granny1::
# 635 "data/maps/Nidea/scripts.pory"
	.string "What's going on? Why'd EEVEE run\n"
	.string "outside? What were you two doing? Dear,\l"
	.string "are you hurt?$"

Nidea_Text_Scene_RattataLeaf_Leaf3::
# 640 "data/maps/Nidea/scripts.pory"
	.string "I think I should go now. See you around.$"

Nidea_Text_Scene_RattataLeaf_Granny2::
# 644 "data/maps/Nidea/scripts.pory"
	.string "We're having a talk. March your butt\n"
	.string "inside.$"

Nidea_Text_TownSign::
# 653 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
