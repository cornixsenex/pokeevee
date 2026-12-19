Alba_PokemonCenter_MapScripts::
	.byte 0


Common_Script_Nurse::
# 4 "data/maps/Alba_PokemonCenter/scripts.pory"
	faceplayer
# 5 "data/maps/Alba_PokemonCenter/scripts.pory"
	msgbox Common_Script_Nurse_Text_0, MSGBOX_YESNO
# 6 "data/maps/Alba_PokemonCenter/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Common_Script_Nurse_2
Common_Script_Nurse_1:
# 15 "data/maps/Alba_PokemonCenter/scripts.pory"
	call Common_Script_Nurse_Goodbye
	return

Common_Script_Nurse_2:
# 7 "data/maps/Alba_PokemonCenter/scripts.pory"
	call Common_Script_Nurse_DoHeal
# 8 "data/maps/Alba_PokemonCenter/scripts.pory"
	goto_if_unset FLAG_POKERUS_EXPLAINED, Common_Script_Nurse_5
Common_Script_Nurse_4:
# 11 "data/maps/Alba_PokemonCenter/scripts.pory"
	msgbox Common_Script_Nurse_Text_1
# 12 "data/maps/Alba_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Movement_PkmnCenterNurse_Bow
# 13 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmovement 0
	goto Common_Script_Nurse_1

Common_Script_Nurse_5:
# 9 "data/maps/Alba_PokemonCenter/scripts.pory"
	call Common_Script_Nurse_CheckPokerus
	goto Common_Script_Nurse_4


Common_Script_Nurse_DoHeal::
# 19 "data/maps/Alba_PokemonCenter/scripts.pory"
	incrementgamestat GAME_STAT_USED_POKECENTER
# 20 "data/maps/Alba_PokemonCenter/scripts.pory"
	message Common_Script_Nurse_DoHeal_Text_0
# 21 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmessage
# 22 "data/maps/Alba_PokemonCenter/scripts.pory"
	hidefollower 0
# 23 "data/maps/Alba_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterLeft
# 24 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmovement 0
# 25 "data/maps/Alba_PokemonCenter/scripts.pory"
	dofieldeffect FLDEFF_POKECENTER_HEAL
# 26 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitfieldeffect FLDEFF_POKECENTER_HEAL
# 27 "data/maps/Alba_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
# 28 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmovement 0
# 29 "data/maps/Alba_PokemonCenter/scripts.pory"
	special HealPlayerParty
# 30 "data/maps/Alba_PokemonCenter/scripts.pory"
	callnative UpdateFollowingPokemon
	return


Common_Script_Nurse_CheckPokerus::
# 35 "data/maps/Alba_PokemonCenter/scripts.pory"
	specialvar VAR_RESULT, IsPokerusInParty
# 36 "data/maps/Alba_PokemonCenter/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Common_Script_Nurse_CheckPokerus_2
Common_Script_Nurse_CheckPokerus_1:
	return

Common_Script_Nurse_CheckPokerus_2:
# 37 "data/maps/Alba_PokemonCenter/scripts.pory"
	call Common_Script_Nurse_ExplainPokerus
	goto Common_Script_Nurse_CheckPokerus_1


Common_Script_Nurse_ExplainPokerus::
# 43 "data/maps/Alba_PokemonCenter/scripts.pory"
	msgbox Common_Script_Nurse_ExplainPokerus_Text_0
# 44 "data/maps/Alba_PokemonCenter/scripts.pory"
	setflag FLAG_POKERUS_EXPLAINED
	return


Common_Script_Nurse_Goodbye::
# 49 "data/maps/Alba_PokemonCenter/scripts.pory"
	msgbox Common_Script_Nurse_Goodbye_Text_0
# 50 "data/maps/Alba_PokemonCenter/scripts.pory"
	closemessage
	end


Common_Script_Center_Chansey::
# 55 "data/maps/Alba_PokemonCenter/scripts.pory"
	lockall
# 56 "data/maps/Alba_PokemonCenter/scripts.pory"
	playmoncry SPECIES_CHANSEY, CRY_MODE_ENCOUNTER
# 57 "data/maps/Alba_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 58 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmovement 0
# 59 "data/maps/Alba_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_Center_Chansey
# 60 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmovement VAR_LAST_TALKED
# 61 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmoncry
# 62 "data/maps/Alba_PokemonCenter/scripts.pory"
	releaseall
	end


# 67 "data/maps/Alba_PokemonCenter/scripts.pory"
Common_Movement_Center_Chansey:
# 68 "data/maps/Alba_PokemonCenter/scripts.pory"
	walk_in_place_down
# 68 "data/maps/Alba_PokemonCenter/scripts.pory"
	walk_in_place_down
	step_end

Common_Script_Nurse_Text_0:
# 5 "data/maps/Alba_PokemonCenter/scripts.pory"
	.string "Welcome to our POKéMON CENTER!\p"
	.string "Would you like me to heal your POKéMON\n"
	.string "back to perfect health?$"

Common_Script_Nurse_Text_1:
# 11 "data/maps/Alba_PokemonCenter/scripts.pory"
	.string "Thank you for waiting.\p"
	.string "We've restored your POKéMON to full\n"
	.string "health.$"

Common_Script_Nurse_DoHeal_Text_0:
# 20 "data/maps/Alba_PokemonCenter/scripts.pory"
	.string "Okay, I'll take your POKéMON for a few\n"
	.string "seconds.$"

Common_Script_Nurse_ExplainPokerus_Text_0:
# 43 "data/maps/Alba_PokemonCenter/scripts.pory"
	.string "Oh... It looks like your POKéMON may be\n"
	.string "infected with the POKéRUS. Little is\l"
	.string "known about the POKéRUS, except that\l"
	.string "it is a microscopic life-form that\l"
	.string "attaches to POKéMON. While infected,\l"
	.string "POKéMON are said to grow exceptionally\l"
	.string "well.$"

Common_Script_Nurse_Goodbye_Text_0:
# 49 "data/maps/Alba_PokemonCenter/scripts.pory"
	.string "We hope to see you again!$"
