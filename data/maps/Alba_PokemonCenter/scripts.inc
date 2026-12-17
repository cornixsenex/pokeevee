Alba_PokemonCenter_MapScripts::
	.byte 0


Common_Script_Nurse::
# 4 "data/maps/Alba_PokemonCenter/scripts.pory"
	lock
# 5 "data/maps/Alba_PokemonCenter/scripts.pory"
	faceplayer
# 6 "data/maps/Alba_PokemonCenter/scripts.pory"
	msgbox gText_WouldYouLikeToRestYourPkmn, MSGBOX_YESNO
# 7 "data/maps/Alba_PokemonCenter/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Common_Script_Nurse_1
# 10 "data/maps/Alba_PokemonCenter/scripts.pory"
	call Common_Script_Nurse_Goodbye
	return

Common_Script_Nurse_1:
# 8 "data/maps/Alba_PokemonCenter/scripts.pory"
	call Common_Script_Nurse_DoHeal
	return


Common_Script_Nurse_DoHeal::
# 15 "data/maps/Alba_PokemonCenter/scripts.pory"
	incrementgamestat GAME_STAT_USED_POKECENTER
# 16 "data/maps/Alba_PokemonCenter/scripts.pory"
	msgbox Common_Script_Nurse_DoHeal_Text_0
# 17 "data/maps/Alba_PokemonCenter/scripts.pory"
	closemessage
# 18 "data/maps/Alba_PokemonCenter/scripts.pory"
	hidefollower 0
# 19 "data/maps/Alba_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterLeft
# 20 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmovement 0
# 21 "data/maps/Alba_PokemonCenter/scripts.pory"
	dofieldeffect FLDEFF_POKECENTER_HEAL
# 22 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitfieldeffect FLDEFF_POKECENTER_HEAL
# 23 "data/maps/Alba_PokemonCenter/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
# 24 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmovement 0
# 25 "data/maps/Alba_PokemonCenter/scripts.pory"
	special HealPlayerParty
# 26 "data/maps/Alba_PokemonCenter/scripts.pory"
	callnative UpdateFollowingPokemon
# 27 "data/maps/Alba_PokemonCenter/scripts.pory"
	goto_if_unset FLAG_POKERUS_EXPLAINED, Common_Script_Nurse_DoHeal_2
Common_Script_Nurse_DoHeal_1:
# 30 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitmessage
# 31 "data/maps/Alba_PokemonCenter/scripts.pory"
	waitbuttonpress
# 32 "data/maps/Alba_PokemonCenter/scripts.pory"
	release
	end

Common_Script_Nurse_DoHeal_2:
# 28 "data/maps/Alba_PokemonCenter/scripts.pory"
	call EventScript_PkmnCenterNurse_CheckPokerus
	goto Common_Script_Nurse_DoHeal_1


Common_Script_Nurse_Goodbye::
# 37 "data/maps/Alba_PokemonCenter/scripts.pory"
	msgbox Common_Script_Nurse_Goodbye_Text_0
# 38 "data/maps/Alba_PokemonCenter/scripts.pory"
	closemessage
# 39 "data/maps/Alba_PokemonCenter/scripts.pory"
	release
	end


Common_Script_Nurse_DoHeal_Text_0:
# 16 "data/maps/Alba_PokemonCenter/scripts.pory"
	.string "Okay, I'll take your POKéMON for a few\n"
	.string "seconds.$"

Common_Script_Nurse_Goodbye_Text_0:
# 37 "data/maps/Alba_PokemonCenter/scripts.pory"
	.string "We hope to see you again!$"
