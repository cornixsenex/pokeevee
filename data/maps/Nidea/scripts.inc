Nidea_MapScripts::
# 22 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 45 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, Nidea_MapScripts_MAP_SCRIPT_ON_RESUME
# 52 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 25 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActors
# 28 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 29 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 29 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 32 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 36 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_INSIDE_WITH_GRANNY
	goto_if_lt Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 41 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_AssignShinyStatues
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 30 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	goto Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 37 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7

Nidea_MapScripts_MAP_SCRIPT_ON_RESUME:
# 47 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_SYS_CTRL_OBJ_DELETE, Nidea_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

Nidea_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 48 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
	return

Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 53 "data/maps/Nidea/scripts.pory"
	map_script_2 VAR_STORY, STORY_ANTE_HIDE_SEEK, Nidea_Scene_StartHideSeek
	.2byte 0


Nidea_Trigger_Scene_LeafSeek1::
# 62 "data/maps/Nidea/scripts.pory"
	lock
# 64 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 1
# 66 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 68 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek2::
# 73 "data/maps/Nidea/scripts.pory"
	lock
# 75 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 2
# 77 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 79 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek3::
# 84 "data/maps/Nidea/scripts.pory"
	lock
# 86 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 3
# 88 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 90 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene1::
# 95 "data/maps/Nidea/scripts.pory"
	lock
# 97 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 1
# 99 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 101 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene2::
# 106 "data/maps/Nidea/scripts.pory"
	lock
# 108 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 2
# 110 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 112 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene3::
# 117 "data/maps/Nidea/scripts.pory"
	lock
# 119 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 3
# 121 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 123 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_StayHideSeek::
# 129 "data/maps/Nidea/scripts.pory"
	lock
# 131 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 132 "data/maps/Nidea/scripts.pory"
	waitmovement
# 134 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_StayHideSeek
# 135 "data/maps/Nidea/scripts.pory"
	closemessage
# 137 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
# 138 "data/maps/Nidea/scripts.pory"
	waitmovement
# 140 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_AvoidTallGrass::
# 145 "data/maps/Nidea/scripts.pory"
	lock
# 147 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 148 "data/maps/Nidea/scripts.pory"
	waitmovement
# 150 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_AvoidTallGrass
# 151 "data/maps/Nidea/scripts.pory"
	closemessage
# 153 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 154 "data/maps/Nidea/scripts.pory"
	switch VAR_RESULT
# 155 "data/maps/Nidea/scripts.pory"
	case DIR_NORTH, Nidea_Trigger_AvoidTallGrass_3
# 157 "data/maps/Nidea/scripts.pory"
	case DIR_SOUTH, Nidea_Trigger_AvoidTallGrass_4
# 159 "data/maps/Nidea/scripts.pory"
	case DIR_WEST, Nidea_Trigger_AvoidTallGrass_5
# 161 "data/maps/Nidea/scripts.pory"
	case DIR_EAST, Nidea_Trigger_AvoidTallGrass_6
Nidea_Trigger_AvoidTallGrass_1:
# 164 "data/maps/Nidea/scripts.pory"
	waitmovement
# 166 "data/maps/Nidea/scripts.pory"
	release
	return

Nidea_Trigger_AvoidTallGrass_3:
# 156 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_4:
# 158 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_5:
# 160 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_6:
# 162 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft2
	goto Nidea_Trigger_AvoidTallGrass_1


Nidea_Script_SetActors::
# 172 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 173 "data/maps/Nidea/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 174 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 181 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 29, 19
# 182 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_UP
	return


Nidea_Script_ShowPidgey::
# 187 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 188 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 193 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 194 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_AssignShinyStatues::
# 199 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_NIDEA_RATTATA_IS_SHINY, Nidea_Script_AssignShinyStatues_2
# 202 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA
Nidea_Script_AssignShinyStatues_1:
# 205 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Script_AssignShinyStatues_5
# 208 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE
	return

Nidea_Script_AssignShinyStatues_2:
# 200 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_5, LOCALID_NIDEA_RATTATA_SHINY
	goto Nidea_Script_AssignShinyStatues_1

Nidea_Script_AssignShinyStatues_5:
# 206 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_4, LOCALID_NIDEA_EEVEE_SHINY
	return


Nidea_Scene_StartHideSeek::
# 217 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 218 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 219 "data/maps/Nidea/scripts.pory"
	waitmovement
# 222 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 223 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf1
# 224 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 225 "data/maps/Nidea/scripts.pory"
	closemessage
# 228 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 229 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkLeft
# 230 "data/maps/Nidea/scripts.pory"
	waitmovement
# 231 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 232 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkUp
# 233 "data/maps/Nidea/scripts.pory"
	waitmovement
# 236 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToHideSeek
# 237 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToHideSeek
# 238 "data/maps/Nidea/scripts.pory"
	waitmovement 0
# 241 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceRight
# 242 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 243 "data/maps/Nidea/scripts.pory"
	waitmovement
# 246 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 247 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf2
# 248 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 249 "data/maps/Nidea/scripts.pory"
	closemessage
# 252 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 253 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 254 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 23, 25
# 255 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 256 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 257 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 259 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 262 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	return


Nidea_Scene_LeafSeek::
# 269 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 270 "data/maps/Nidea/scripts.pory"
	waitmovement
# 272 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 273 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf1
# 274 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 275 "data/maps/Nidea/scripts.pory"
	closemessage
# 277 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 279 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 281 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_2
# 282 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_LeafSeek_3
# 286 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_LeafSeek_4
# 290 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_LeafSeek_5
# 295 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_LeafSeek_Text_0
# 296 "data/maps/Nidea/scripts.pory"
	closemessage
# 297 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 298 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 299 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
Nidea_Scene_LeafSeek_1:
# 301 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 303 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 305 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 306 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf2
# 307 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 308 "data/maps/Nidea/scripts.pory"
	closemessage
# 310 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 312 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 313 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 15, 29
# 314 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_RIGHT
# 315 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 317 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_5
# 318 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_5, 16, 29
# 319 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_5, MOVEMENT_TYPE_RUN_IN_PLACE_LEFT
# 320 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_5
# 322 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 324 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_AND_RATTATA
	return

Nidea_Scene_LeafSeek_3:
# 283 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 38
# 284 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 285 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_4:
# 287 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 288 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 289 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_5:
# 291 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 11, 39
# 292 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 293 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
	goto Nidea_Scene_LeafSeek_1


Nidea_Scene_RattataLeaf::
# 329 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 330 "data/maps/Nidea/scripts.pory"
	waitmovement
# 332 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 333 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_0
# 334 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 335 "data/maps/Nidea/scripts.pory"
	closemessage
# 337 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_3
# 338 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_RattataLeaf_3
# 340 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_RattataLeaf_4
# 342 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_RattataLeaf_5
# 345 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_1
# 346 "data/maps/Nidea/scripts.pory"
	closemessage
# 347 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
Nidea_Scene_RattataLeaf_1:
# 349 "data/maps/Nidea/scripts.pory"
	waitmovement
# 351 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp7
# 352 "data/maps/Nidea/scripts.pory"
	waitmovement
# 354 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 355 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf1
# 356 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 357 "data/maps/Nidea/scripts.pory"
	closemessage
# 359 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 360 "data/maps/Nidea/scripts.pory"
	waitmovement
# 362 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 363 "data/maps/Nidea/scripts.pory"
	waitmovement
# 364 "data/maps/Nidea/scripts.pory"
	removeobject VAR_TEMP_4
# 365 "data/maps/Nidea/scripts.pory"
	setobjectxyperm VAR_TEMP_4, 9, 24
# 366 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype VAR_TEMP_4, MOVEMENT_TYPE_FACE_DOWN
# 367 "data/maps/Nidea/scripts.pory"
	addobject VAR_TEMP_4
# 369 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 370 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 372 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 373 "data/maps/Nidea/scripts.pory"
	waitmovement
# 375 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 376 "data/maps/Nidea/scripts.pory"
	waitmovement
# 378 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_WalkDown6
# 379 "data/maps/Nidea/scripts.pory"
	waitmovement
# 380 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_WalkRight6
# 381 "data/maps/Nidea/scripts.pory"
	waitmovement
# 383 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 384 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_ExclamationMark
# 385 "data/maps/Nidea/scripts.pory"
	waitmovement
# 386 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 387 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 389 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 390 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_5, Common_Movement_FaceDown
# 391 "data/maps/Nidea/scripts.pory"
	applymovement VAR_TEMP_4, Common_Movement_FaceUp
# 392 "data/maps/Nidea/scripts.pory"
	waitmovement
# 394 "data/maps/Nidea/scripts.pory"
	playmoncry SPECIES_RATTATA, CRY_MODE_ENCOUNTER
# 395 "data/maps/Nidea/scripts.pory"
	waitmoncry
# 397 "data/maps/Nidea/scripts.pory"
	goto_if_set FLAG_STARTER_EEVEE_IS_SHINY, Nidea_Scene_RattataLeaf_8
# 400 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_NEVER, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
Nidea_Scene_RattataLeaf_7:
# 403 "data/maps/Nidea/scripts.pory"
	setflag FLAG_FORCE_EEVEE_SLIDE_IN
# 405 "data/maps/Nidea/scripts.pory"
	setflag FLAG_SYS_CTRL_OBJ_DELETE
# 407 "data/maps/Nidea/scripts.pory"
	callnative DoScriptedRattataBattle
# 408 "data/maps/Nidea/scripts.pory"
	waitstate
# 410 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
# 412 "data/maps/Nidea/scripts.pory"
	clearflag FLAG_FORCE_EEVEE_SLIDE_IN
# 414 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkRight
# 415 "data/maps/Nidea/scripts.pory"
	waitmovement
# 416 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceDown
# 417 "data/maps/Nidea/scripts.pory"
	waitmovement
	return

Nidea_Scene_RattataLeaf_3:
# 339 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_4:
# 341 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_5:
# 343 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_8:
# 398 "data/maps/Nidea/scripts.pory"
	givemon SPECIES_EEVEE, 5, shinyMode = SHINY_MODE_ALWAYS, gender = MON_MALE, move1 = MOVE_TACKLE, move2 = MOVE_TAIL_WHIP, move3 = MOVE_SAND_ATTACK, move4 = MOVE_HELPING_HAND
	goto Nidea_Scene_RattataLeaf_7


Nidea_Script_Leaf::
# 435 "data/maps/Nidea/scripts.pory"
	faceplayer
# 436 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	goto_if_eq Nidea_Script_Leaf_2
# 445 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	goto_if_eq Nidea_Script_Leaf_3
Nidea_Script_Leaf_1:
# 451 "data/maps/Nidea/scripts.pory"
	closemessage
# 453 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	return

Nidea_Script_Leaf_2:
# 438 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 439 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 440 "data/maps/Nidea/scripts.pory"
	waitmovement
# 442 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 443 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_FoundHideSeek
# 444 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1

Nidea_Script_Leaf_3:
# 447 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 448 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_YouGoHide
# 449 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1


Nidea_Script_TownSign::
# 459 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 460 "data/maps/Nidea/scripts.pory"
	closemessage
	end


# 467 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToHideSeek:
# 468 "data/maps/Nidea/scripts.pory"
	walk_left
# 468 "data/maps/Nidea/scripts.pory"
	walk_left
# 468 "data/maps/Nidea/scripts.pory"
	walk_left
# 468 "data/maps/Nidea/scripts.pory"
	walk_left
# 468 "data/maps/Nidea/scripts.pory"
	walk_left
# 468 "data/maps/Nidea/scripts.pory"
	walk_left
# 469 "data/maps/Nidea/scripts.pory"
	walk_up
# 469 "data/maps/Nidea/scripts.pory"
	walk_up
# 470 "data/maps/Nidea/scripts.pory"
	walk_left
# 470 "data/maps/Nidea/scripts.pory"
	walk_left
# 470 "data/maps/Nidea/scripts.pory"
	walk_left
# 471 "data/maps/Nidea/scripts.pory"
	walk_up
# 472 "data/maps/Nidea/scripts.pory"
	walk_left
# 473 "data/maps/Nidea/scripts.pory"
	walk_up
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 474 "data/maps/Nidea/scripts.pory"
	walk_left
# 475 "data/maps/Nidea/scripts.pory"
	walk_down
# 475 "data/maps/Nidea/scripts.pory"
	walk_down
# 476 "data/maps/Nidea/scripts.pory"
	walk_left
# 477 "data/maps/Nidea/scripts.pory"
	walk_down
# 477 "data/maps/Nidea/scripts.pory"
	walk_down
# 477 "data/maps/Nidea/scripts.pory"
	walk_down
# 477 "data/maps/Nidea/scripts.pory"
	walk_down
# 477 "data/maps/Nidea/scripts.pory"
	walk_down
	step_end

Nidea_Scene_LeafSeek_Text_0:
# 295 "data/maps/Nidea/scripts.pory"
	.string "VAR_PLAYER_HIDE_POS OOB$"

Nidea_Scene_RattataLeaf_Text_0:
# 333 "data/maps/Nidea/scripts.pory"
	.string "HELP!$"

Nidea_Scene_RattataLeaf_Text_1:
# 345 "data/maps/Nidea/scripts.pory"
	.string "ERROR, VAR_PLAYER_HIDE_POS OOB$"

Nidea_Text_Scene_StartHideSeek_Leaf1::
# 484 "data/maps/Nidea/scripts.pory"
	.string "Hey {PLAYER}, c'mon, let's go play hide\n"
	.string "and seek!$"

Nidea_Text_Scene_StartHideSeek_Leaf2::
# 488 "data/maps/Nidea/scripts.pory"
	.string "I'm hiding first. Bet you'll never find\n"
	.string "me!$"

Nidea_Text_StayHideSeek::
# 492 "data/maps/Nidea/scripts.pory"
	.string "Better not leave {LEAF} behind.$"

Nidea_Text_AvoidTallGrass::
# 496 "data/maps/Nidea/scripts.pory"
	.string "Better stay out of the tall grass.$"

Nidea_Text_Leaf_FoundHideSeek::
# 500 "data/maps/Nidea/scripts.pory"
	.string "You found me {PLAYER}! Now you hide\n"
	.string "and I'll seek!$"

Nidea_Text_Leaf_YouGoHide::
# 504 "data/maps/Nidea/scripts.pory"
	.string "I told you, it's your turn! Go hide\n"
	.string "somewhere.$"

Nidea_Text_Scene_LeafSeek_Leaf1::
# 508 "data/maps/Nidea/scripts.pory"
	.string "Ok, ready or not, {PLAYER}, here I\n"
	.string "come!$"

Nidea_Text_Scene_LeafSeek_Leaf2::
# 512 "data/maps/Nidea/scripts.pory"
	.string "I found you, {PLAYER}. Now it's my\n"
	.string "turn again!$"

Nidea_Text_Scene_RattataLeaf_Leaf1::
# 516 "data/maps/Nidea/scripts.pory"
	.string "Please, help me {PLAYER}! I'm scared\n"
	.string "of Rattata.$"

Nidea_Text_TownSign::
# 525 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
