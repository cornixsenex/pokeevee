Nidea_PlayerHouse_2F_MapScripts::
# 6 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 20 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_unset FLAG_OFFER_PERMA_DEATH, Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 14 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_set FLAG_NPC_FOLLOWER_EEVEE, Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
	return

Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 10 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setvar VAR_TEMP_D, 1
	goto Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 15 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	destroyfollowernpc
# 16 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	clearflag FLAG_NPC_FOLLOWER_EEVEE
	return

Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 21 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	map_script_2 VAR_TEMP_D, 1, Nidea_PlayerHouse_2F_Script_OfferPermaDeath
	.2byte 0


Nidea_PlayerHouse_2F_Script_OfferPermaDeath::
# 28 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_OfferPermaDeath, MSGBOX_YESNO
# 30 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_OfferPermaDeath_2
# 39 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathNo, MSGBOX_YESNO
# 40 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_OfferPermaDeath_8
# 43 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Nidea_PlayerHouse_2F_Script_OfferPermaDeath
Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1:
# 46 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
# 49 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setflag FLAG_OFFER_PERMA_DEATH
# 52 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setvar VAR_TEMP_D, 0
	return

Nidea_PlayerHouse_2F_Script_OfferPermaDeath_2:
# 31 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathYes, MSGBOX_YESNO
# 32 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_OfferPermaDeath_5
# 36 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Nidea_PlayerHouse_2F_Script_OfferPermaDeath
	goto Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1

Nidea_PlayerHouse_2F_Script_OfferPermaDeath_5:
# 33 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_AlertPermaDeathYes
# 34 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setflag FLAG_SYS_PERMA_DEATH
	goto Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1

Nidea_PlayerHouse_2F_Script_OfferPermaDeath_8:
# 41 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_AlertPermaDeathNo
	goto Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1


Nidea_PlayerHouse_2F_Script_PC::
# 56 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playse SE_PC_ON
# 57 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_unset FLAG_SYS_POKEDEX_GET, Nidea_PlayerHouse_2F_Script_PC_2
# 61 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setvar VAR_0x8004, PC_LOCATION_BRENDANS_HOUSE
# 62 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto EventScript_PCMainMenu
Nidea_PlayerHouse_2F_Script_PC_1:
# 64 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitstate
	end

Nidea_PlayerHouse_2F_Script_PC_2:
# 58 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox gText_PlayerHouseBootPC, MSGBOX_DEFAULT
# 59 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	special BedroomPC
	goto Nidea_PlayerHouse_2F_Script_PC_1


Nidea_PlayerHouse_2F_Script_Book::
# 69 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_Book
# 70 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_Gamecube::
# 75 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_Gamecube
# 76 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_TV::
# 81 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_TV
# 82 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Common_Script_Clock::
# 87 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	callnative Script_BufferTimeStrings
# 88 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Common_Text_ClockTime
# 89 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_Bed::
# 95 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_set FLAG_SYS_POKEDEX_GET, Nidea_PlayerHouse_2F_Script_Bed_2
# 98 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Nidea_PlayerHouse_2F_Script_BedNoHeal
Nidea_PlayerHouse_2F_Script_Bed_1:
	end

Nidea_PlayerHouse_2F_Script_Bed_2:
# 96 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Common_Script_Bed
	goto Nidea_PlayerHouse_2F_Script_Bed_1


Nidea_PlayerHouse_2F_Script_BedNoHeal::
# 104 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox LoonixInsideReal_F2_Text_Bed, MSGBOX_YESNO
# 105 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_BedNoHeal_2
# 112 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
Nidea_PlayerHouse_2F_Script_BedNoHeal_1:
	end

Nidea_PlayerHouse_2F_Script_BedNoHeal_2:
# 106 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
# 107 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 108 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playfanfare MUS_HEAL
# 109 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitfanfare
# 110 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Nidea_PlayerHouse_2F_Script_BedNoHeal_1


Common_Script_Bed::
# 118 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Common_Text_Bed, MSGBOX_YESNO
# 119 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Common_Script_Bed_2
# 128 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
Common_Script_Bed_1:
	end

Common_Script_Bed_2:
# 120 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
# 121 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 122 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playfanfare MUS_HEAL
# 123 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitfanfare
# 124 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	special HealPlayerParty
# 125 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	callnative UpdateFollowingPokemon
# 126 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Common_Script_Bed_1


Common_Text_ClockTime::
# 134 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Time is {STR_VAR_1}:{STR_VAR_2}.$"

Nidea_PlayerHouse_2F_Text_Gamecube::
# 138 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "It's Metroid Prime!$"

Nidea_PlayerHouse_2F_Text_TV::
# 142 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "If you strike me down I shall become\n"
	.string "more powerful than you can possibly\l"
	.string "imagine...$"

Nidea_PlayerHouse_2F_Text_Book::
# 146 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "ARMA VIRVMQVE CANO...\n"
	.string "It's Virgil's Aeneid!$"

Nidea_PlayerHouse_2F_Text_OfferPermaDeath::
# 150 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Would you like to activate the Perma\n"
	.string "Death feature where you will not be\l"
	.string "able to revive fainted Pokemon?$"

Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathYes::
# 154 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "This will active Perma Death and be\n"
	.string "irreversible for this game. Are you\l"
	.string "sure?$"

Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathNo::
# 158 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "This will disable Perma Death and be\n"
	.string "irreversible for this game. Are you\l"
	.string "sure?$"

Nidea_PlayerHouse_2F_Text_AlertPermaDeathYes::
# 162 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Perma Death has been activated!$"

Nidea_PlayerHouse_2F_Text_AlertPermaDeathNo::
# 166 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Perma Death has been disabled!$"
