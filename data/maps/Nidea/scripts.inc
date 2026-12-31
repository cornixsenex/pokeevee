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
	setvar VAR_TEMP_2, 1
# 67 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 69 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek2::
# 74 "data/maps/Nidea/scripts.pory"
	lock
# 76 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 2
# 78 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 80 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek3::
# 85 "data/maps/Nidea/scripts.pory"
	lock
# 87 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 3
# 89 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 91 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene1::
# 96 "data/maps/Nidea/scripts.pory"
	lock
# 98 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 1
# 100 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 102 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene2::
# 107 "data/maps/Nidea/scripts.pory"
	lock
# 109 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 2
# 111 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 113 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene3::
# 118 "data/maps/Nidea/scripts.pory"
	lock
# 120 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 3
# 122 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 124 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_StayHideSeek::
# 130 "data/maps/Nidea/scripts.pory"
	lock
# 132 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 133 "data/maps/Nidea/scripts.pory"
	waitmovement
# 135 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_StayHideSeek
# 136 "data/maps/Nidea/scripts.pory"
	closemessage
# 138 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
# 139 "data/maps/Nidea/scripts.pory"
	waitmovement
# 141 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_AvoidTallGrass::
# 146 "data/maps/Nidea/scripts.pory"
	lock
# 148 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 149 "data/maps/Nidea/scripts.pory"
	waitmovement
# 151 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_AvoidTallGrass
# 152 "data/maps/Nidea/scripts.pory"
	closemessage
# 154 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 155 "data/maps/Nidea/scripts.pory"
	switch VAR_RESULT
# 156 "data/maps/Nidea/scripts.pory"
	case DIR_NORTH, Nidea_Trigger_AvoidTallGrass_3
# 158 "data/maps/Nidea/scripts.pory"
	case DIR_SOUTH, Nidea_Trigger_AvoidTallGrass_4
# 160 "data/maps/Nidea/scripts.pory"
	case DIR_WEST, Nidea_Trigger_AvoidTallGrass_5
# 162 "data/maps/Nidea/scripts.pory"
	case DIR_EAST, Nidea_Trigger_AvoidTallGrass_6
Nidea_Trigger_AvoidTallGrass_1:
# 165 "data/maps/Nidea/scripts.pory"
	waitmovement
# 167 "data/maps/Nidea/scripts.pory"
	release
	return

Nidea_Trigger_AvoidTallGrass_3:
# 157 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_4:
# 159 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_5:
# 161 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_6:
# 163 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft2
	goto Nidea_Trigger_AvoidTallGrass_1


Nidea_Script_SetActors::
# 173 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 174 "data/maps/Nidea/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 175 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 182 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 29, 19
# 183 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_UP
	return


Nidea_Script_ShowPidgey::
# 188 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 189 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 194 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 195 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_AssignShinyStatues::
# 200 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_NIDEA_RATTATA_IS_SHINY, Nidea_Script_AssignShinyStatues_2
# 203 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA
Nidea_Script_AssignShinyStatues_1:
# 206 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Script_AssignShinyStatues_5
# 209 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE
	return

Nidea_Script_AssignShinyStatues_2:
# 201 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA_SHINY
	goto Nidea_Script_AssignShinyStatues_1

Nidea_Script_AssignShinyStatues_5:
# 207 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE_SHINY
	return


Nidea_Scene_StartHideSeek::
# 218 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 219 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 220 "data/maps/Nidea/scripts.pory"
	waitmovement
# 223 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 224 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf1
# 225 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 226 "data/maps/Nidea/scripts.pory"
	closemessage
# 229 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 230 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkLeft
# 231 "data/maps/Nidea/scripts.pory"
	waitmovement
# 232 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 233 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkUp
# 234 "data/maps/Nidea/scripts.pory"
	waitmovement
# 237 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToHideSeek
# 238 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToHideSeek
# 239 "data/maps/Nidea/scripts.pory"
	waitmovement 0
# 242 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceRight
# 243 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 244 "data/maps/Nidea/scripts.pory"
	waitmovement
# 247 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 248 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf2
# 249 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 250 "data/maps/Nidea/scripts.pory"
	closemessage
# 253 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 254 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 255 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 23, 25
# 256 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 257 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 258 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 260 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 263 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	return


Nidea_Scene_LeafSeek::
# 270 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 271 "data/maps/Nidea/scripts.pory"
	waitmovement
# 273 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 274 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf1
# 275 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 276 "data/maps/Nidea/scripts.pory"
	closemessage
# 278 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 280 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 282 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_2
# 283 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_LeafSeek_3
# 287 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_LeafSeek_4
# 291 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_LeafSeek_5
# 296 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_LeafSeek_Text_0
# 297 "data/maps/Nidea/scripts.pory"
	closemessage
# 298 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 299 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 300 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
Nidea_Scene_LeafSeek_1:
# 302 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 304 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 306 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 307 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf2
# 308 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 309 "data/maps/Nidea/scripts.pory"
	closemessage
# 311 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 313 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 314 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 15, 29
# 315 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_RIGHT
# 316 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 318 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
# 319 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_5, 16, 29
# 320 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_5, MOVEMENT_TYPE_RUN_IN_PLACE_LEFT
# 321 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_5
# 323 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 325 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_AND_RATTATA
	return

Nidea_Scene_LeafSeek_3:
# 284 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 38
# 285 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 286 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_4:
# 288 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 289 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 290 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_5:
# 292 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 11, 39
# 293 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 294 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
	goto Nidea_Scene_LeafSeek_1


Nidea_Scene_RattataLeaf::
# 330 "data/maps/Nidea/scripts.pory"
	playbgm MUS_HELP, TRUE
# 332 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 333 "data/maps/Nidea/scripts.pory"
	waitmovement
# 335 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 336 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_0
# 337 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 338 "data/maps/Nidea/scripts.pory"
	closemessage
# 340 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_3
# 341 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_RattataLeaf_3
# 343 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_RattataLeaf_4
# 345 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_RattataLeaf_5
# 348 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_1
# 349 "data/maps/Nidea/scripts.pory"
	closemessage
# 350 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
Nidea_Scene_RattataLeaf_1:
# 352 "data/maps/Nidea/scripts.pory"
	waitmovement
# 354 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp7
# 355 "data/maps/Nidea/scripts.pory"
	waitmovement
# 357 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 358 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf1
# 359 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 360 "data/maps/Nidea/scripts.pory"
	closemessage
# 362 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 363 "data/maps/Nidea/scripts.pory"
	waitmovement
# 365 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 366 "data/maps/Nidea/scripts.pory"
	waitmovement
# 367 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_4
# 368 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 9, 24
# 369 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_FACE_DOWN
# 370 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_4
# 372 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 373 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 375 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 376 "data/maps/Nidea/scripts.pory"
	waitmovement
# 378 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 379 "data/maps/Nidea/scripts.pory"
	waitmovement
# 381 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_WalkDown6
# 382 "data/maps/Nidea/scripts.pory"
	waitmovement
# 383 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_WalkRight6
# 384 "data/maps/Nidea/scripts.pory"
	waitmovement
# 386 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 387 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_ExclamationMark
# 388 "data/maps/Nidea/scripts.pory"
	waitmovement
# 389 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 390 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 392 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 393 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_5, Common_Movement_FaceDown
# 394 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceUp
# 395 "data/maps/Nidea/scripts.pory"
	waitmovement
# 397 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_RATTATA, CRY_MODE_ENCOUNTER
# 398 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 400 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Scene_RattataLeaf_8
# 403 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_NEVER, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
Nidea_Scene_RattataLeaf_7:
# 406 "data/maps/Nidea/scripts.pory"
	setflag FLAG_FORCE_EEVEE_SLIDE_IN
# 408 "data/maps/Nidea/scripts.pory"
	setflag FLAG_SYS_CTRL_OBJ_DELETE
# 410 "data/maps/Nidea/scripts.pory"
	playbgm MUS_RG_PALLET, TRUE
# 412 "data/maps/Nidea/scripts.pory"
	callnative DoScriptedRattataBattle
# 413 "data/maps/Nidea/scripts.pory"
	waitstate
# 415 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
# 417 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_FORCE_EEVEE_SLIDE_IN
# 419 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkRight
# 420 "data/maps/Nidea/scripts.pory"
	waitmovement
# 421 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceDown
# 422 "data/maps/Nidea/scripts.pory"
	waitmovement
# 425 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 426 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf2
# 427 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 428 "data/maps/Nidea/scripts.pory"
	closemessage
# 430 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_GRANNY
# 431 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_GRANNY, 29, 18
# 432 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_GRANNY, MOVEMENT_TYPE_FACE_LEFT
# 433 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_GRANNY
# 435 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToGranny
# 436 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Nidea_Movement_ToGranny
# 437 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToGranny
# 438 "data/maps/Nidea/scripts.pory"
	waitmovement
	return

Nidea_Scene_RattataLeaf_3:
# 342 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_4:
# 344 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_5:
# 346 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_8:
# 401 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_ALWAYS, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
	goto Nidea_Scene_RattataLeaf_7


Nidea_Script_Leaf::
# 454 "data/maps/Nidea/scripts.pory"
	faceplayer
# 455 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	goto_if_eq Nidea_Script_Leaf_2
# 464 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	goto_if_eq Nidea_Script_Leaf_3
Nidea_Script_Leaf_1:
# 470 "data/maps/Nidea/scripts.pory"
	closemessage
# 472 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	return

Nidea_Script_Leaf_2:
# 457 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 458 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 459 "data/maps/Nidea/scripts.pory"
	waitmovement
# 461 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 462 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_FoundHideSeek
# 463 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1

Nidea_Script_Leaf_3:
# 466 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 467 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_YouGoHide
# 468 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1


Nidea_Script_TownSign::
# 478 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 479 "data/maps/Nidea/scripts.pory"
	closemessage
	end


# 486 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToHideSeek:
# 487 "data/maps/Nidea/scripts.pory"
	walk_left
# 487 "data/maps/Nidea/scripts.pory"
	walk_left
# 487 "data/maps/Nidea/scripts.pory"
	walk_left
# 487 "data/maps/Nidea/scripts.pory"
	walk_left
# 487 "data/maps/Nidea/scripts.pory"
	walk_left
# 487 "data/maps/Nidea/scripts.pory"
	walk_left
# 488 "data/maps/Nidea/scripts.pory"
	walk_up
# 488 "data/maps/Nidea/scripts.pory"
	walk_up
# 489 "data/maps/Nidea/scripts.pory"
	walk_left
# 489 "data/maps/Nidea/scripts.pory"
	walk_left
# 489 "data/maps/Nidea/scripts.pory"
	walk_left
# 490 "data/maps/Nidea/scripts.pory"
	walk_up
# 491 "data/maps/Nidea/scripts.pory"
	walk_left
# 492 "data/maps/Nidea/scripts.pory"
	walk_up
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 493 "data/maps/Nidea/scripts.pory"
	walk_left
# 494 "data/maps/Nidea/scripts.pory"
	walk_down
# 494 "data/maps/Nidea/scripts.pory"
	walk_down
# 495 "data/maps/Nidea/scripts.pory"
	walk_left
# 496 "data/maps/Nidea/scripts.pory"
	walk_down
# 496 "data/maps/Nidea/scripts.pory"
	walk_down
# 496 "data/maps/Nidea/scripts.pory"
	walk_down
# 496 "data/maps/Nidea/scripts.pory"
	walk_down
# 496 "data/maps/Nidea/scripts.pory"
	walk_down
	step_end

# 499 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToGranny:
# 500 "data/maps/Nidea/scripts.pory"
	walk_left
# 500 "data/maps/Nidea/scripts.pory"
	walk_left
# 500 "data/maps/Nidea/scripts.pory"
	walk_left
# 500 "data/maps/Nidea/scripts.pory"
	walk_left
# 500 "data/maps/Nidea/scripts.pory"
	walk_left
# 500 "data/maps/Nidea/scripts.pory"
	walk_left
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 501 "data/maps/Nidea/scripts.pory"
	walk_up
# 502 "data/maps/Nidea/scripts.pory"
	walk_right
# 502 "data/maps/Nidea/scripts.pory"
	walk_right
# 502 "data/maps/Nidea/scripts.pory"
	walk_right
# 502 "data/maps/Nidea/scripts.pory"
	walk_right
# 502 "data/maps/Nidea/scripts.pory"
	walk_right
# 503 "data/maps/Nidea/scripts.pory"
	walk_up
# 504 "data/maps/Nidea/scripts.pory"
	walk_right
# 504 "data/maps/Nidea/scripts.pory"
	walk_right
# 504 "data/maps/Nidea/scripts.pory"
	walk_right
# 505 "data/maps/Nidea/scripts.pory"
	walk_down
# 506 "data/maps/Nidea/scripts.pory"
	walk_right
# 507 "data/maps/Nidea/scripts.pory"
	walk_down
# 508 "data/maps/Nidea/scripts.pory"
	walk_right
# 508 "data/maps/Nidea/scripts.pory"
	walk_right
# 509 "data/maps/Nidea/scripts.pory"
	walk_down
# 510 "data/maps/Nidea/scripts.pory"
	walk_right
# 510 "data/maps/Nidea/scripts.pory"
	walk_right
# 511 "data/maps/Nidea/scripts.pory"
	walk_down
# 512 "data/maps/Nidea/scripts.pory"
	walk_right
# 512 "data/maps/Nidea/scripts.pory"
	walk_right
# 512 "data/maps/Nidea/scripts.pory"
	walk_right
	step_end

Nidea_Scene_LeafSeek_Text_0:
# 296 "data/maps/Nidea/scripts.pory"
	.string "VAR_PLAYER_HIDE_POS OOB$"

Nidea_Scene_RattataLeaf_Text_0:
# 336 "data/maps/Nidea/scripts.pory"
	.string "HELP!$"

Nidea_Scene_RattataLeaf_Text_1:
# 348 "data/maps/Nidea/scripts.pory"
	.string "ERROR, VAR_PLAYER_HIDE_POS OOB$"

Nidea_Text_Scene_StartHideSeek_Leaf1::
# 519 "data/maps/Nidea/scripts.pory"
	.string "Hey {PLAYER}, c'mon, let's go play hide\n"
	.string "and seek!$"

Nidea_Text_Scene_StartHideSeek_Leaf2::
# 523 "data/maps/Nidea/scripts.pory"
	.string "I'm hiding first. Bet you'll never find\n"
	.string "me!$"

Nidea_Text_StayHideSeek::
# 527 "data/maps/Nidea/scripts.pory"
	.string "Better not leave {LEAF} behind.$"

Nidea_Text_AvoidTallGrass::
# 531 "data/maps/Nidea/scripts.pory"
	.string "Better stay out of the tall grass.$"

Nidea_Text_Leaf_FoundHideSeek::
# 535 "data/maps/Nidea/scripts.pory"
	.string "You found me {PLAYER}! Now you hide\n"
	.string "and I'll seek!$"

Nidea_Text_Leaf_YouGoHide::
# 539 "data/maps/Nidea/scripts.pory"
	.string "I told you, it's your turn! Go hide\n"
	.string "somewhere.$"

Nidea_Text_Scene_LeafSeek_Leaf1::
# 543 "data/maps/Nidea/scripts.pory"
	.string "Ok, ready or not, {PLAYER}, here I\n"
	.string "come!$"

Nidea_Text_Scene_LeafSeek_Leaf2::
# 547 "data/maps/Nidea/scripts.pory"
	.string "I found you, {PLAYER}. Now it's my\n"
	.string "turn again!$"

Nidea_Text_Scene_RattataLeaf_Leaf1::
# 551 "data/maps/Nidea/scripts.pory"
	.string "Please, help me {PLAYER}! I'm scared\n"
	.string "of Rattata.$"

Nidea_Text_Scene_RattataLeaf_Leaf2::
# 555 "data/maps/Nidea/scripts.pory"
	.string "You saved me! Thank you, {PLAYER},\n"
	.string "and thanks, EEVEE. That was a close one.\l"
	.string "C'mon, let's head home.$"

Nidea_Text_TownSign::
# 565 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
