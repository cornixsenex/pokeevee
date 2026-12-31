Nidea_MapScripts::
# 18 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 38 "data/maps/Nidea/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 21 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActors
# 24 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetTimeOfDay
# 25 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_EVENING
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 25 "data/maps/Nidea/scripts.pory"
	compare VAR_RESULT, TIME_NIGHT
	goto_if_eq Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 28 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowPidgey
Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 32 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_INSIDE_WITH_GRANNY
	goto_if_lt Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7
	return

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 26 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_ShowHoothoot
	goto Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

Nidea_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 33 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_1, 1
	return

Nidea_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 39 "data/maps/Nidea/scripts.pory"
	map_script_2 VAR_STORY, STORY_ANTE_HIDE_SEEK, Nidea_Scene_StartHideSeek
	.2byte 0


Nidea_Trigger_Scene_LeafSeek1::
# 48 "data/maps/Nidea/scripts.pory"
	lock
# 50 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 1
# 52 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 54 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek2::
# 59 "data/maps/Nidea/scripts.pory"
	lock
# 61 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 2
# 63 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 65 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_Scene_LeafSeek3::
# 70 "data/maps/Nidea/scripts.pory"
	lock
# 72 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_2, 3
# 74 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_LeafSeek
# 76 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene1::
# 81 "data/maps/Nidea/scripts.pory"
	lock
# 83 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 1
# 85 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 87 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene2::
# 92 "data/maps/Nidea/scripts.pory"
	lock
# 94 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 2
# 96 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 98 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_RattataScene3::
# 103 "data/maps/Nidea/scripts.pory"
	lock
# 105 "data/maps/Nidea/scripts.pory"
	setvar VAR_TEMP_3, 3
# 107 "data/maps/Nidea/scripts.pory"
	call Nidea_Scene_RattataLeaf
# 109 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_StayHideSeek::
# 115 "data/maps/Nidea/scripts.pory"
	lock
# 117 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 118 "data/maps/Nidea/scripts.pory"
	waitmovement
# 120 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_StayHideSeek
# 121 "data/maps/Nidea/scripts.pory"
	closemessage
# 123 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
# 124 "data/maps/Nidea/scripts.pory"
	waitmovement
# 126 "data/maps/Nidea/scripts.pory"
	release
	return


Nidea_Trigger_AvoidTallGrass::
# 131 "data/maps/Nidea/scripts.pory"
	lock
# 133 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 134 "data/maps/Nidea/scripts.pory"
	waitmovement
# 136 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_AvoidTallGrass
# 137 "data/maps/Nidea/scripts.pory"
	closemessage
# 139 "data/maps/Nidea/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 140 "data/maps/Nidea/scripts.pory"
	switch VAR_RESULT
# 141 "data/maps/Nidea/scripts.pory"
	case DIR_NORTH, Nidea_Trigger_AvoidTallGrass_3
# 143 "data/maps/Nidea/scripts.pory"
	case DIR_SOUTH, Nidea_Trigger_AvoidTallGrass_4
# 145 "data/maps/Nidea/scripts.pory"
	case DIR_WEST, Nidea_Trigger_AvoidTallGrass_5
# 147 "data/maps/Nidea/scripts.pory"
	case DIR_EAST, Nidea_Trigger_AvoidTallGrass_6
Nidea_Trigger_AvoidTallGrass_1:
# 150 "data/maps/Nidea/scripts.pory"
	waitmovement
# 152 "data/maps/Nidea/scripts.pory"
	release
	return

Nidea_Trigger_AvoidTallGrass_3:
# 142 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_4:
# 144 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_5:
# 146 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight2
	goto Nidea_Trigger_AvoidTallGrass_1

Nidea_Trigger_AvoidTallGrass_6:
# 148 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft2
	goto Nidea_Trigger_AvoidTallGrass_1


Nidea_Script_SetActors::
# 158 "data/maps/Nidea/scripts.pory"
	switch VAR_STORY
# 159 "data/maps/Nidea/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_Script_SetActors_2
	return

Nidea_Script_SetActors_2:
# 160 "data/maps/Nidea/scripts.pory"
	call Nidea_Script_SetActorsPreHideSeek
	return


Nidea_Script_SetActorsPreHideSeek::
# 167 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 29, 19
# 168 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_UP
	return


Nidea_Script_ShowPidgey::
# 173 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PIDGEY, 23, 2
# 174 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PIDGEY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Script_ShowHoothoot::
# 179 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_HOOTHOOT, 23, 2
# 180 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_HOOTHOOT, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_Scene_StartHideSeek::
# 188 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 189 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 190 "data/maps/Nidea/scripts.pory"
	waitmovement
# 193 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 194 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf1
# 195 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 196 "data/maps/Nidea/scripts.pory"
	closemessage
# 199 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 200 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkLeft
# 201 "data/maps/Nidea/scripts.pory"
	waitmovement
# 202 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 203 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_WalkUp
# 204 "data/maps/Nidea/scripts.pory"
	waitmovement
# 207 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_Movement_ToHideSeek
# 208 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Nidea_Movement_ToHideSeek
# 209 "data/maps/Nidea/scripts.pory"
	waitmovement 0
# 212 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_FaceRight
# 213 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 214 "data/maps/Nidea/scripts.pory"
	waitmovement
# 217 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 218 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_StartHideSeek_Leaf2
# 219 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 220 "data/maps/Nidea/scripts.pory"
	closemessage
# 223 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 224 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 225 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 23, 25
# 226 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 227 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 228 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 230 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 233 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	return


Nidea_Scene_LeafSeek::
# 240 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 241 "data/maps/Nidea/scripts.pory"
	waitmovement
# 243 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 244 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf1
# 245 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 246 "data/maps/Nidea/scripts.pory"
	closemessage
# 248 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 250 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 252 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_2
# 253 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_LeafSeek_3
# 257 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_LeafSeek_4
# 261 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_LeafSeek_5
# 266 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_LeafSeek_Text_0
# 267 "data/maps/Nidea/scripts.pory"
	closemessage
# 268 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 269 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 270 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
Nidea_Scene_LeafSeek_1:
# 272 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 274 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 276 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 277 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_LeafSeek_Leaf2
# 278 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 279 "data/maps/Nidea/scripts.pory"
	closemessage
# 281 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 283 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_LEAF
# 284 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 15, 29
# 285 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_RIGHT
# 286 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_LEAF
# 288 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_RATTATA
# 289 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_RATTATA, 16, 29
# 290 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_RATTATA, MOVEMENT_TYPE_RUN_IN_PLACE_LEFT
# 291 "data/maps/Nidea/scripts.pory"
	addobject LOCALID_NIDEA_RATTATA
# 293 "data/maps/Nidea/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 295 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_LEAF_AND_RATTATA
	return

Nidea_Scene_LeafSeek_3:
# 254 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 38
# 255 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 256 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_4:
# 258 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 12, 39
# 259 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_LEFT
# 260 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
	goto Nidea_Scene_LeafSeek_1

Nidea_Scene_LeafSeek_5:
# 262 "data/maps/Nidea/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_LEAF, 11, 39
# 263 "data/maps/Nidea/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_LEAF, MOVEMENT_TYPE_FACE_DOWN
# 264 "data/maps/Nidea/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
	goto Nidea_Scene_LeafSeek_1


Nidea_Scene_RattataLeaf::
# 300 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 301 "data/maps/Nidea/scripts.pory"
	waitmovement
# 303 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 304 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_0
# 305 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 306 "data/maps/Nidea/scripts.pory"
	closemessage
# 308 "data/maps/Nidea/scripts.pory"
	switch VAR_TEMP_3
# 309 "data/maps/Nidea/scripts.pory"
	case 1, Nidea_Scene_RattataLeaf_3
# 311 "data/maps/Nidea/scripts.pory"
	case 2, Nidea_Scene_RattataLeaf_4
# 313 "data/maps/Nidea/scripts.pory"
	case 3, Nidea_Scene_RattataLeaf_5
# 316 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Scene_RattataLeaf_Text_1
# 317 "data/maps/Nidea/scripts.pory"
	closemessage
# 318 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
Nidea_Scene_RattataLeaf_1:
# 320 "data/maps/Nidea/scripts.pory"
	waitmovement
# 322 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp7
# 323 "data/maps/Nidea/scripts.pory"
	waitmovement
# 325 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 326 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Scene_RattataLeaf_Leaf1
# 327 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
# 328 "data/maps/Nidea/scripts.pory"
	closemessage
# 330 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 331 "data/maps/Nidea/scripts.pory"
	waitmovement
# 333 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 334 "data/maps/Nidea/scripts.pory"
	waitmovement
# 336 "data/maps/Nidea/scripts.pory"
	removeobject LOCALID_NIDEA_EEVEE
	return

Nidea_Scene_RattataLeaf_3:
# 310 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_4:
# 312 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	goto Nidea_Scene_RattataLeaf_1

Nidea_Scene_RattataLeaf_5:
# 314 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto Nidea_Scene_RattataLeaf_1


Nidea_Script_Leaf::
# 361 "data/maps/Nidea/scripts.pory"
	faceplayer
# 362 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_LEAF_HIDES_YOU_SEEK
	goto_if_eq Nidea_Script_Leaf_2
# 371 "data/maps/Nidea/scripts.pory"
	compare VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	goto_if_eq Nidea_Script_Leaf_3
Nidea_Script_Leaf_1:
# 377 "data/maps/Nidea/scripts.pory"
	closemessage
# 379 "data/maps/Nidea/scripts.pory"
	setvar VAR_STORY, STORY_YOU_HIDE_LEAF_SEEKS
	return

Nidea_Script_Leaf_2:
# 364 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 365 "data/maps/Nidea/scripts.pory"
	applymovement LOCALID_NIDEA_LEAF, Common_Movement_ExclamationMark
# 366 "data/maps/Nidea/scripts.pory"
	waitmovement
# 368 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 369 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_FoundHideSeek
# 370 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1

Nidea_Script_Leaf_3:
# 373 "data/maps/Nidea/scripts.pory"
	load_field_pic FIELD_PIC_LEAF, 190, 98
# 374 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_Leaf_YouGoHide
# 375 "data/maps/Nidea/scripts.pory"
	destroy_field_pic FIELD_PIC_LEAF
	goto Nidea_Script_Leaf_1


Nidea_Script_TownSign::
# 385 "data/maps/Nidea/scripts.pory"
	msgbox Nidea_Text_TownSign
# 386 "data/maps/Nidea/scripts.pory"
	closemessage
	end


# 393 "data/maps/Nidea/scripts.pory"
Nidea_Movement_ToHideSeek:
# 394 "data/maps/Nidea/scripts.pory"
	walk_left
# 394 "data/maps/Nidea/scripts.pory"
	walk_left
# 394 "data/maps/Nidea/scripts.pory"
	walk_left
# 394 "data/maps/Nidea/scripts.pory"
	walk_left
# 394 "data/maps/Nidea/scripts.pory"
	walk_left
# 394 "data/maps/Nidea/scripts.pory"
	walk_left
# 395 "data/maps/Nidea/scripts.pory"
	walk_up
# 395 "data/maps/Nidea/scripts.pory"
	walk_up
# 396 "data/maps/Nidea/scripts.pory"
	walk_left
# 396 "data/maps/Nidea/scripts.pory"
	walk_left
# 396 "data/maps/Nidea/scripts.pory"
	walk_left
# 397 "data/maps/Nidea/scripts.pory"
	walk_up
# 398 "data/maps/Nidea/scripts.pory"
	walk_left
# 399 "data/maps/Nidea/scripts.pory"
	walk_up
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 400 "data/maps/Nidea/scripts.pory"
	walk_left
# 401 "data/maps/Nidea/scripts.pory"
	walk_down
# 401 "data/maps/Nidea/scripts.pory"
	walk_down
# 402 "data/maps/Nidea/scripts.pory"
	walk_left
# 403 "data/maps/Nidea/scripts.pory"
	walk_down
# 403 "data/maps/Nidea/scripts.pory"
	walk_down
# 403 "data/maps/Nidea/scripts.pory"
	walk_down
# 403 "data/maps/Nidea/scripts.pory"
	walk_down
# 403 "data/maps/Nidea/scripts.pory"
	walk_down
	step_end

Nidea_Scene_LeafSeek_Text_0:
# 266 "data/maps/Nidea/scripts.pory"
	.string "VAR_PLAYER_HIDE_POS OOB$"

Nidea_Scene_RattataLeaf_Text_0:
# 304 "data/maps/Nidea/scripts.pory"
	.string "HELP!$"

Nidea_Scene_RattataLeaf_Text_1:
# 316 "data/maps/Nidea/scripts.pory"
	.string "ERROR, VAR_PLAYER_HIDE_POS OOB$"

Nidea_Text_Scene_StartHideSeek_Leaf1::
# 410 "data/maps/Nidea/scripts.pory"
	.string "Hey {PLAYER}, c'mon, let's go play hide\n"
	.string "and seek!$"

Nidea_Text_Scene_StartHideSeek_Leaf2::
# 414 "data/maps/Nidea/scripts.pory"
	.string "I'm hiding first. Bet you'll never find\n"
	.string "me!$"

Nidea_Text_StayHideSeek::
# 418 "data/maps/Nidea/scripts.pory"
	.string "Better not leave {LEAF} behind.$"

Nidea_Text_AvoidTallGrass::
# 422 "data/maps/Nidea/scripts.pory"
	.string "Better stay out of the tall grass.$"

Nidea_Text_Leaf_FoundHideSeek::
# 426 "data/maps/Nidea/scripts.pory"
	.string "You found me {PLAYER}! Now you hide\n"
	.string "and I'll seek!$"

Nidea_Text_Leaf_YouGoHide::
# 430 "data/maps/Nidea/scripts.pory"
	.string "I told you, it's your turn! Go hide\n"
	.string "somewhere.$"

Nidea_Text_Scene_LeafSeek_Leaf1::
# 434 "data/maps/Nidea/scripts.pory"
	.string "Ok, ready or not, {PLAYER}, here I\n"
	.string "come!$"

Nidea_Text_Scene_LeafSeek_Leaf2::
# 438 "data/maps/Nidea/scripts.pory"
	.string "I found you, {PLAYER}. Now it's my\n"
	.string "turn again!$"

Nidea_Text_Scene_RattataLeaf_Leaf1::
# 442 "data/maps/Nidea/scripts.pory"
	.string "Please, help me {PLAYER}! I'm scared\n"
	.string "of Rattata.$"

Nidea_Text_TownSign::
# 451 "data/maps/Nidea/scripts.pory"
	.string "NIDEA\n"
	.string "A quiet corner of Hespera.$"
