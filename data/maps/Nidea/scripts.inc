Nidea_MapScripts::
# 23 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 46 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, Nidea_MapScripts_MAP_SCRIPT_ON_RESUME
# 53 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 26 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActors
# 29 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 30 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 30 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 33 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 37 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_INSIDE_WITH_GRANNY
	goto_if_lt Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 42 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_AssignShinyStatues
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 31 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	goto Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 38 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7

Nidea_MapScripts_MAP_SCRIPT_ON_RESUME:
# 48 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_SYS_CTRL_OBJ_DELETE, Nidea_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

Nidea_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 49 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
	return

Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 54 "data/maps/Nidea/scripts.pory"
	map_script_2 VAR_STORY, STORY_ANTE_HIDE_SEEK, Nidea_Scene_StartHideSeek
	.2byte 0


Nidea_Trigger_Scene_LeafSeek1::
# 63 "data/maps/Nidea/scripts.pory"
	lock
# 65 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 67 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 1
# 69 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 71 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek2::
# 76 "data/maps/Nidea/scripts.pory"
	lock
# 78 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 80 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 2
# 82 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 84 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek3::
# 89 "data/maps/Nidea/scripts.pory"
	lock
# 91 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 93 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 3
# 95 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 97 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene1::
# 102 "data/maps/Nidea/scripts.pory"
	lock
# 104 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 106 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 1
# 108 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 110 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene2::
# 115 "data/maps/Nidea/scripts.pory"
	lock
# 117 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 119 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 2
# 121 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 123 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene3::
# 128 "data/maps/Nidea/scripts.pory"
	lock
# 130 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 132 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 3
# 134 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 136 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_StayHideSeek::
# 142 "data/maps/Nidea/scripts.pory"
	lock
# 144 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 146 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 147 "data/maps/Nidea/scripts.pory"
	waitmovement
# 149 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_StayHideSeek
# 150 "data/maps/Nidea/scripts.pory"
	closemessage
# 152 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
# 153 "data/maps/Nidea/scripts.pory"
	waitmovement
# 155 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_AvoidTallGrass::
# 160 "data/maps/Nidea/scripts.pory"
	lock
# 162 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 164 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 165 "data/maps/Nidea/scripts.pory"
	waitmovement
# 167 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_AvoidTallGrass
# 168 "data/maps/Nidea/scripts.pory"
	closemessage
# 170 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 171 "data/maps/Nidea/scripts.pory"
	switch VAR_RESULT
# 172 "data/maps/Nidea/scripts.pory"
	case DIR_NORTH, Nidea_Trigger_AvoidTallGrass_3
# 174 "data/maps/Nidea/scripts.pory"
	case DIR_SOUTH, Nidea_Trigger_AvoidTallGrass_4
# 176 "data/maps/Nidea/scripts.pory"
	case DIR_WEST, Nidea_Trigger_AvoidTallGrass_5
# 178 "data/maps/Nidea/scripts.pory"
	case DIR_EAST, Nidea_Trigger_AvoidTallGrass_6
Nidea_Trigger_AvoidTallGrass_1:
# 181 "data/maps/Nidea/scripts.pory"
	waitmovement
# 183 "data/maps/Nidea/scripts.pory"
	release
	return

Nidea_Trigger_AvoidTallGrass_3:
# 173 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_4:
# 175 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_5:
# 177 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_6:
# 179 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft2
	goto Nidea_Trigger_AvoidTallGrass_1


Nidea_Script_SetActors::
# 189 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 190 "data/maps/Nidea/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 191 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 198 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 29, 19
# 199 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_UP
	return


Nidea_Script_ShowPidgey::
# 204 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 205 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 210 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 211 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_AssignShinyStatues::
# 216 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_NIDEA_RATTATA_IS_SHINY, Nidea_Script_AssignShinyStatues_2
# 219 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA
Nidea_Script_AssignShinyStatues_1:
# 222 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Script_AssignShinyStatues_5
# 225 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE
	return

Nidea_Script_AssignShinyStatues_2:
# 217 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA_SHINY
	goto Nidea_Script_AssignShinyStatues_1

Nidea_Script_AssignShinyStatues_5:
# 223 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE_SHINY
	return


Nidea_Scene_StartHideSeek::
# 234 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 235 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 236 "data/maps/Nidea/scripts.pory"
	waitmovement
# 239 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 240 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf1
# 241 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 242 "data/maps/Nidea/scripts.pory"
	closemessage
# 245 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 246 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkLeft
# 247 "data/maps/Nidea/scripts.pory"
	waitmovement
# 248 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 249 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkUp
# 250 "data/maps/Nidea/scripts.pory"
	waitmovement
# 253 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToHideSeek
# 254 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToHideSeek
# 255 "data/maps/Nidea/scripts.pory"
	waitmovement 0
# 258 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceRight
# 259 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 260 "data/maps/Nidea/scripts.pory"
	waitmovement
# 263 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 264 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf2
# 265 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 266 "data/maps/Nidea/scripts.pory"
	closemessage
# 269 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 270 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 271 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 23, 25
# 272 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 273 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 274 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 276 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 279 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	return


Nidea_Scene_LeafSeek::
# 286 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 287 "data/maps/Nidea/scripts.pory"
	waitmovement
# 289 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 290 "data/maps/Nidea/scripts.pory"
	waitse
# 292 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 293 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf1
# 294 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 295 "data/maps/Nidea/scripts.pory"
	closemessage
# 297 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 299 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 301 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_2
# 302 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_LeafSeek_3
# 306 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_LeafSeek_4
# 310 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_LeafSeek_5
# 315 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_LeafSeek_Text_0
# 316 "data/maps/Nidea/scripts.pory"
	closemessage
# 317 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 318 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 319 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
Nidea_Scene_LeafSeek_1:
# 321 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 323 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 325 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 326 "data/maps/Nidea/scripts.pory"
	waitmovement
# 328 "data/maps/Nidea/scripts.pory"
	playse SE_PIN
# 329 "data/maps/Nidea/scripts.pory"
	waitse
# 331 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 332 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf2
# 333 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 334 "data/maps/Nidea/scripts.pory"
	closemessage
# 336 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 338 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 339 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 15, 29
# 340 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_RIGHT
# 341 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 343 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
# 344 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_5, 16, 29
# 345 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_5, MOVEMENT_TYPE_RUN_IN_PLACE_LEFT
# 346 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_5
# 348 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 350 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_AND_RATTATA
	return

Nidea_Scene_LeafSeek_3:
# 303 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 38
# 304 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 305 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_4:
# 307 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 308 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 309 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_5:
# 311 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 11, 39
# 312 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 313 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
	goto Nidea_Scene_LeafSeek_1


Nidea_Scene_RattataLeaf::
# 355 "data/maps/Nidea/scripts.pory"
	playbgm MUS_HELP, TRUE
# 357 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 358 "data/maps/Nidea/scripts.pory"
	waitmovement
# 360 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 361 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_0
# 362 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 363 "data/maps/Nidea/scripts.pory"
	closemessage
# 365 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_3
# 366 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_RattataLeaf_3
# 368 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_RattataLeaf_4
# 370 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_RattataLeaf_5
# 373 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_1
# 374 "data/maps/Nidea/scripts.pory"
	closemessage
# 375 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
Nidea_Scene_RattataLeaf_1:
# 377 "data/maps/Nidea/scripts.pory"
	waitmovement
# 379 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp7
# 380 "data/maps/Nidea/scripts.pory"
	waitmovement
# 382 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 383 "data/maps/Nidea/scripts.pory"
	waitmovement
# 385 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 386 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf1
# 387 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 388 "data/maps/Nidea/scripts.pory"
	closemessage
# 390 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 391 "data/maps/Nidea/scripts.pory"
	waitmovement
# 393 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 394 "data/maps/Nidea/scripts.pory"
	waitmovement
# 395 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_4
# 396 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 8, 30
# 397 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_FACE_RIGHT
# 398 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_4
# 400 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 401 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 403 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 404 "data/maps/Nidea/scripts.pory"
	waitmovement
# 406 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 407 "data/maps/Nidea/scripts.pory"
	waitmovement
# 409 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_WalkRight7
# 410 "data/maps/Nidea/scripts.pory"
	waitmovement
# 412 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_ExclamationMark
# 413 "data/maps/Nidea/scripts.pory"
	waitmovement
# 414 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 415 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 416 "data/maps/Nidea/scripts.pory"
	delay 25
# 418 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 419 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_5, Common_Movement_FaceDown
# 420 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceUp
# 421 "data/maps/Nidea/scripts.pory"
	waitmovement
# 423 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_5, Common_Movement_ExclamationMark
# 424 "data/maps/Nidea/scripts.pory"
	waitmovement
# 426 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_RATTATA, CRY_MODE_ENCOUNTER
# 427 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 428 "data/maps/Nidea/scripts.pory"
	delay 25
# 430 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Scene_RattataLeaf_8
# 433 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_NEVER, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
Nidea_Scene_RattataLeaf_7:
# 436 "data/maps/Nidea/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 438 "data/maps/Nidea/scripts.pory"
	setflag FLAG_FORCE_EEVEE_SLIDE_IN
# 440 "data/maps/Nidea/scripts.pory"
	setflag FLAG_SYS_CTRL_OBJ_DELETE
# 442 "data/maps/Nidea/scripts.pory"
	playbgm MUS_RG_PALLET, TRUE
# 444 "data/maps/Nidea/scripts.pory"
	callnative DoScriptedRattataBattle
# 445 "data/maps/Nidea/scripts.pory"
	waitstate
# 447 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
# 449 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_FORCE_EEVEE_SLIDE_IN
# 451 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
# 452 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_5, 0, 0
# 453 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_5, MOVEMENT_TYPE_INVISIBLE
# 454 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_5
# 456 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkRight
# 457 "data/maps/Nidea/scripts.pory"
	waitmovement
# 458 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceDown
# 459 "data/maps/Nidea/scripts.pory"
	waitmovement
# 461 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 462 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf2
# 463 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 464 "data/maps/Nidea/scripts.pory"
	closemessage
# 466 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_GRANNY
# 467 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_GRANNY, 29, 18
# 468 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_GRANNY, MOVEMENT_TYPE_FACE_LEFT
# 469 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_GRANNY
# 471 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToGranny
# 472 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Nidea_Movement_ToGranny
# 473 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToGranny
# 474 "data/maps/Nidea/scripts.pory"
	waitmovement
# 476 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 477 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 478 "data/maps/Nidea/scripts.pory"
	waitmovement
# 480 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_GRANNY, Common_Movement_ExclamationMark
# 481 "data/maps/Nidea/scripts.pory"
	waitmovement
# 483 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 484 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Granny1
# 485 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 487 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceDown
# 488 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 489 "data/maps/Nidea/scripts.pory"
	waitmovement
# 491 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 492 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf3
# 493 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 494 "data/maps/Nidea/scripts.pory"
	closemessage
# 496 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 497 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkRight8
# 498 "data/maps/Nidea/scripts.pory"
	waitmovement
# 500 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 501 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 0, 0
# 502 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_INVISIBLE
# 503 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 505 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 506 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Granny2
# 507 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 508 "data/maps/Nidea/scripts.pory"
	closemessage
# 510 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_INSIDE_WITH_GRANNY
# 512 "data/maps/Nidea/scripts.pory"
	warpsilent MAP_NIDEA_PLAYER_HOUSE_1F, 6, 7
	return

Nidea_Scene_RattataLeaf_3:
# 367 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_4:
# 369 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_5:
# 371 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_8:
# 431 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_ALWAYS, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
	goto Nidea_Scene_RattataLeaf_7


Nidea_Script_Leaf::
# 519 "data/maps/Nidea/scripts.pory"
	faceplayer
# 520 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	goto_if_eq Nidea_Script_Leaf_2
# 528 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	goto_if_eq Nidea_Script_Leaf_3
Nidea_Script_Leaf_1:
# 534 "data/maps/Nidea/scripts.pory"
	closemessage
# 536 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	return

Nidea_Script_Leaf_2:
# 522 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 523 "data/maps/Nidea/scripts.pory"
	waitmovement
# 525 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 526 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_FoundHideSeek
# 527 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1

Nidea_Script_Leaf_3:
# 530 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 531 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_YouGoHide
# 532 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1


Nidea_Script_TownSign::
# 542 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 543 "data/maps/Nidea/scripts.pory"
	closemessage
	end


# 550 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToHideSeek:
# 551 "data/maps/Nidea/scripts.pory"
	walk_left
# 551 "data/maps/Nidea/scripts.pory"
	walk_left
# 551 "data/maps/Nidea/scripts.pory"
	walk_left
# 551 "data/maps/Nidea/scripts.pory"
	walk_left
# 551 "data/maps/Nidea/scripts.pory"
	walk_left
# 551 "data/maps/Nidea/scripts.pory"
	walk_left
# 552 "data/maps/Nidea/scripts.pory"
	walk_up
# 552 "data/maps/Nidea/scripts.pory"
	walk_up
# 553 "data/maps/Nidea/scripts.pory"
	walk_left
# 553 "data/maps/Nidea/scripts.pory"
	walk_left
# 553 "data/maps/Nidea/scripts.pory"
	walk_left
# 554 "data/maps/Nidea/scripts.pory"
	walk_up
# 555 "data/maps/Nidea/scripts.pory"
	walk_left
# 556 "data/maps/Nidea/scripts.pory"
	walk_up
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 557 "data/maps/Nidea/scripts.pory"
	walk_left
# 558 "data/maps/Nidea/scripts.pory"
	walk_down
# 558 "data/maps/Nidea/scripts.pory"
	walk_down
# 559 "data/maps/Nidea/scripts.pory"
	walk_left
# 560 "data/maps/Nidea/scripts.pory"
	walk_down
# 560 "data/maps/Nidea/scripts.pory"
	walk_down
# 560 "data/maps/Nidea/scripts.pory"
	walk_down
# 560 "data/maps/Nidea/scripts.pory"
	walk_down
# 560 "data/maps/Nidea/scripts.pory"
	walk_down
	step_end

# 563 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToGranny:
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 564 "data/maps/Nidea/scripts.pory"
	walk_left
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 565 "data/maps/Nidea/scripts.pory"
	walk_up
# 566 "data/maps/Nidea/scripts.pory"
	walk_right
# 566 "data/maps/Nidea/scripts.pory"
	walk_right
# 566 "data/maps/Nidea/scripts.pory"
	walk_right
# 566 "data/maps/Nidea/scripts.pory"
	walk_right
# 566 "data/maps/Nidea/scripts.pory"
	walk_right
# 567 "data/maps/Nidea/scripts.pory"
	walk_up
# 568 "data/maps/Nidea/scripts.pory"
	walk_right
# 568 "data/maps/Nidea/scripts.pory"
	walk_right
# 568 "data/maps/Nidea/scripts.pory"
	walk_right
# 569 "data/maps/Nidea/scripts.pory"
	walk_down
# 570 "data/maps/Nidea/scripts.pory"
	walk_right
# 571 "data/maps/Nidea/scripts.pory"
	walk_down
# 572 "data/maps/Nidea/scripts.pory"
	walk_right
# 572 "data/maps/Nidea/scripts.pory"
	walk_right
# 573 "data/maps/Nidea/scripts.pory"
	walk_down
# 574 "data/maps/Nidea/scripts.pory"
	walk_right
# 574 "data/maps/Nidea/scripts.pory"
	walk_right
# 575 "data/maps/Nidea/scripts.pory"
	walk_down
# 576 "data/maps/Nidea/scripts.pory"
	walk_right
# 576 "data/maps/Nidea/scripts.pory"
	walk_right
# 576 "data/maps/Nidea/scripts.pory"
	walk_right
	step_end

Nidea_Scene_LeafSeek_Text_0:
# 315 "data/maps/Nidea/scripts.pory"
	.string "VAR_PLAYER_HIDE_POS OOB$"

Nidea_Scene_RattataLeaf_Text_0:
# 361 "data/maps/Nidea/scripts.pory"
	.string "HELP!$"

Nidea_Scene_RattataLeaf_Text_1:
# 373 "data/maps/Nidea/scripts.pory"
	.string "ERROR, VAR_PLAYER_HIDE_POS OOB$"

Nidea_Text_Scene_StartHideSeek_Leaf1::
# 583 "data/maps/Nidea/scripts.pory"
	.string "Hey {PLAYER}, c'mon, let's go play hide\n"
	.string "and seek!$"

Nidea_Text_Scene_StartHideSeek_Leaf2::
# 587 "data/maps/Nidea/scripts.pory"
	.string "I'm hiding first. Bet you'll never find\n"
	.string "me!$"

Nidea_Text_StayHideSeek::
# 591 "data/maps/Nidea/scripts.pory"
	.string "Better not leave {LEAF} behind.$"

Nidea_Text_AvoidTallGrass::
# 595 "data/maps/Nidea/scripts.pory"
	.string "Better stay out of the tall grass.$"

Nidea_Text_Leaf_FoundHideSeek::
# 599 "data/maps/Nidea/scripts.pory"
	.string "You found me {PLAYER}! Now you hide\n"
	.string "and I'll seek!$"

Nidea_Text_Leaf_YouGoHide::
# 603 "data/maps/Nidea/scripts.pory"
	.string "I told you, it's your turn! Go hide\n"
	.string "somewhere.$"

Nidea_Text_Scene_LeafSeek_Leaf1::
# 607 "data/maps/Nidea/scripts.pory"
	.string "Ok, ready or not, {PLAYER}, here I\n"
	.string "come!$"

Nidea_Text_Scene_LeafSeek_Leaf2::
# 611 "data/maps/Nidea/scripts.pory"
	.string "I found you, {PLAYER}. Now it's my\n"
	.string "turn again!$"

Nidea_Text_Scene_RattataLeaf_Leaf1::
# 615 "data/maps/Nidea/scripts.pory"
	.string "Please help me, {PLAYER}! I'm scared\n"
	.string "of Rattata.$"

Nidea_Text_Scene_RattataLeaf_Leaf2::
# 619 "data/maps/Nidea/scripts.pory"
	.string "You saved me! Thank you, {PLAYER},\n"
	.string "and thanks, EEVEE. That was a close one.\l"
	.string "C'mon, let's head home.$"

Nidea_Text_Scene_RattataLeaf_Granny1::
# 624 "data/maps/Nidea/scripts.pory"
	.string "What's going on? Why'd EEVEE run\n"
	.string "outside? What were you two doing? Dear,\l"
	.string "are you hurt?$"

Nidea_Text_Scene_RattataLeaf_Leaf3::
# 629 "data/maps/Nidea/scripts.pory"
	.string "I think I should go now. See you around.$"

Nidea_Text_Scene_RattataLeaf_Granny2::
# 633 "data/maps/Nidea/scripts.pory"
	.string "We're having a talk. March your butt\n"
	.string "inside.$"

Nidea_Text_TownSign::
# 642 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
