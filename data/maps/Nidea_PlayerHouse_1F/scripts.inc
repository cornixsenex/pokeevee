Nidea_PlayerHouse_1F_MapScripts::
# 9 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 13 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors
	return

Nidea_PlayerHouse_1F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 14 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	map_script_2 VAR_STORY, STORY_INIT, Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs
	.2byte 0


Nidea_PlayerHouse_1F_Script_SetActors::
# 23 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 24 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_INIT, Nidea_PlayerHouse_1F_Script_SetActors_2
# 26 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_SetActors_3
	return

Nidea_PlayerHouse_1F_Script_SetActors_2:
# 25 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre
	return

Nidea_PlayerHouse_1F_Script_SetActors_3:
# 27 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost
	return


Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander::
# 35 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	goto_if_set FLAG_EEVEE_STARTER_IS_SHINY, Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander_1
# 39 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, 6, 6
# 40 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, MOVEMENT_TYPE_WANDER_AROUND
	return

Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander_1:
# 36 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, 6, 6
# 37 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, MOVEMENT_TYPE_WANDER_AROUND
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPre::
# 46 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 4, 3
# 47 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_RIGHT
# 49 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_SetActors_GrannyStairsPost::
# 54 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectxyperm LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, 2, 3
# 55 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, MOVEMENT_TYPE_FACE_UP
# 57 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	call Nidea_PlayerHouse_1F_Script_SetActors_EeveeWander
	return


Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs::
# 65 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 66 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_ExclamationMark
# 67 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 70 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 71 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1
# 72 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 73 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 76 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_PLAYER, Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny
# 77 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 80 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 81 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2
# 82 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 83 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 86 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	special NameLeaf
# 87 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitstate
# 91 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 92 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0
# 93 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 94 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
# 95 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 98 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_WalkLeft2
# 99 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 100 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 101 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 104 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setvar VAR_STORY, STORY_ANTE_HIDE_SEEK
# 105 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	callnative Cornix_Script_UpdateStoryTime
	return


Nidea_PlayerHouse_1F_Script_Granny::
# 112 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	faceplayer
# 113 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_STORY
# 115 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case STORY_ANTE_HIDE_SEEK, Nidea_PlayerHouse_1F_Script_Granny_3
# 120 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Script_Granny_Text_0
Nidea_PlayerHouse_1F_Script_Granny_1:
# 122 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 123 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_GRANNY, Common_Movement_FaceUp
# 124 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
	return

Nidea_PlayerHouse_1F_Script_Granny_3:
# 116 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	load_field_pic FIELD_PIC_GRANNY, 190, 98
# 117 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3
# 118 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	destroy_field_pic FIELD_PIC_GRANNY
	goto Nidea_PlayerHouse_1F_Script_Granny_1


Nidea_PlayerHouse_1F_Script_Eevee::
# 129 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 130 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	goto_if_set FLAG_EEVEE_STARTER_IS_SHINY, Nidea_PlayerHouse_1F_Script_Eevee_2
# 142 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 143 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_SOUTH, Nidea_PlayerHouse_1F_Script_Eevee_24
# 145 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_NORTH, Nidea_PlayerHouse_1F_Script_Eevee_25
# 147 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_EAST, Nidea_PlayerHouse_1F_Script_Eevee_26
# 149 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_WEST, Nidea_PlayerHouse_1F_Script_Eevee_27
Nidea_PlayerHouse_1F_Script_Eevee_1:
# 153 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 155 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 156 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmovement
# 158 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	playmoncry SPECIES_EEVEE, CRY_MODE_ENCOUNTER
# 159 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	waitmoncry
# 161 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	specialvar VAR_RESULT, RandDigit
# 162 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 163 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 0, Nidea_PlayerHouse_1F_Script_Eevee_7
# 165 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 1, Nidea_PlayerHouse_1F_Script_Eevee_8
# 167 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 2, Nidea_PlayerHouse_1F_Script_Eevee_9
# 169 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 3, Nidea_PlayerHouse_1F_Script_Eevee_10
# 171 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 4, Nidea_PlayerHouse_1F_Script_Eevee_11
# 173 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 5, Nidea_PlayerHouse_1F_Script_Eevee_12
# 175 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 6, Nidea_PlayerHouse_1F_Script_Eevee_13
# 177 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 7, Nidea_PlayerHouse_1F_Script_Eevee_14
# 179 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 8, Nidea_PlayerHouse_1F_Script_Eevee_15
# 181 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case 9, Nidea_PlayerHouse_1F_Script_Eevee_16
# 184 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
Nidea_PlayerHouse_1F_Script_Eevee_5:
# 186 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
# 188 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	goto_if_set FLAG_EEVEE_STARTER_IS_SHINY, Nidea_PlayerHouse_1F_Script_Eevee_29
# 191 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, MOVEMENT_TYPE_WANDER_AROUND
Nidea_PlayerHouse_1F_Script_Eevee_28:
# 193 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	releaseall
	return

Nidea_PlayerHouse_1F_Script_Eevee_2:
# 131 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	switch VAR_RESULT
# 132 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_SOUTH, Nidea_PlayerHouse_1F_Script_Eevee_19
# 134 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_NORTH, Nidea_PlayerHouse_1F_Script_Eevee_20
# 136 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_EAST, Nidea_PlayerHouse_1F_Script_Eevee_21
# 138 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	case DIR_WEST, Nidea_PlayerHouse_1F_Script_Eevee_22
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_7:
# 164 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg00
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_8:
# 166 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg01
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_9:
# 168 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg02
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_10:
# 170 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg03
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_11:
# 172 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg04
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_12:
# 174 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg05
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_13:
# 176 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg06
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_14:
# 178 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg07
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_15:
# 180 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg08
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_16:
# 182 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_LoveMsg09
	goto Nidea_PlayerHouse_1F_Script_Eevee_5

Nidea_PlayerHouse_1F_Script_Eevee_19:
# 133 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, Common_Movement_FaceUp
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_20:
# 135 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, Common_Movement_FaceDown
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_21:
# 137 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, Common_Movement_FaceLeft
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_22:
# 139 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, Common_Movement_FaceRight
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_24:
# 144 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceUp
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_25:
# 146 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceDown
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_26:
# 148 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceLeft
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_27:
# 150 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	applymovement LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE, Common_Movement_FaceRight
	goto Nidea_PlayerHouse_1F_Script_Eevee_1

Nidea_PlayerHouse_1F_Script_Eevee_29:
# 189 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	setobjectmovementtype LOCALID_NIDEA_PLAYERHOUSE_1F_EEVEE_SHINY, MOVEMENT_TYPE_WANDER_AROUND
	goto Nidea_PlayerHouse_1F_Script_Eevee_28


Nidea_PlayerHouse_1F_Script_TV::
# 200 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_TV
# 201 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


Nidea_PlayerHouse_1F_Script_Bed::
# 206 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	compare VAR_STORY, STORY_POST_GRANNY_FAREWELL
	goto_if_lt Nidea_PlayerHouse_1F_Script_Bed_1
	return

Nidea_PlayerHouse_1F_Script_Bed_1:
# 207 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	msgbox Nidea_PlayerHouse_1F_Text_Bed
# 208 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	closemessage
	return


# 214 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
Nidea_PlayerHouse_1F_Movement_Scene_GrannyStairs_PlayerToGranny:
# 215 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
# 216 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_down
# 217 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	walk_left
	step_end

Nidea_PlayerHouse_1F_Script_Scene_GrannyStairs_Text_0:
# 92 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "That's right, {LEAF}!$"

Nidea_PlayerHouse_1F_Script_Granny_Text_0:
# 120 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "ERROR: VAR_STORY OOB$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny1::
# 223 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Good morning, sleepyhead! You're finally\n"
	.string "awake.$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny2::
# 226 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Your friend stopped by, what was her\n"
	.string "name again?$"

Nidea_PlayerHouse_1F_Text_Scene_GrannyStairs_Granny3::
# 230 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Why don't you go out and play while I\n"
	.string "finish up breakfast. Have fun, but stay\l"
	.string "out of tall grass where Pokemon live.$"

Nidea_PlayerHouse_1F_Text_LoveMsg00::
# 237 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE suddenly started walking\n"
	.string "closer!$"

Nidea_PlayerHouse_1F_Text_LoveMsg01::
# 241 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE cheeks are becoming\n"
	.string "rosy!$"

Nidea_PlayerHouse_1F_Text_LoveMsg02::
# 245 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE suddenly hugged\n"
	.string "you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg03::
# 249 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Woah! EEVEE is suddenly\n"
	.string "playful!$"

Nidea_PlayerHouse_1F_Text_LoveMsg04::
# 253 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is rubbing against your\n"
	.string "legs!$"

Nidea_PlayerHouse_1F_Text_LoveMsg05::
# 257 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE blushes.$"

Nidea_PlayerHouse_1F_Text_LoveMsg06::
# 261 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "Ah! EEVEE cuddles you!$"

Nidea_PlayerHouse_1F_Text_LoveMsg07::
# 265 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is regarding you with\n"
	.string "adoration!$"

Nidea_PlayerHouse_1F_Text_LoveMsg08::
# 269 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE got closer to you.$"

Nidea_PlayerHouse_1F_Text_LoveMsg09::
# 273 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "EEVEE is keeping close to your\n"
	.string "feet.$"

Nidea_PlayerHouse_1F_Text_TV::
# 278 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "It's some kind of borning news show.$"

Nidea_PlayerHouse_1F_Text_Bed::
# 282 "data/maps/Nidea_PlayerHouse_1F/scripts.pory"
	.string "She always has too many pillows...$"
