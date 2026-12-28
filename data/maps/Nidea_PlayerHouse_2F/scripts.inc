Nidea_PlayerHouse_2F_MapScripts::
# 6 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 12 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 7 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_unset FLAG_OFFER_PERMA_DEATH, Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 8 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setvar VAR_TEMP_D, 1
	return

Nidea_PlayerHouse_2F_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 13 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	map_script_2 VAR_TEMP_D, 1, Nidea_PlayerHouse_2F_Script_OfferPermaDeath
	.2byte 0


Nidea_PlayerHouse_2F_Script_OfferPermaDeath::
# 20 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_OfferPermaDeath, MSGBOX_YESNO
# 22 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_OfferPermaDeath_2
# 31 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathNo, MSGBOX_YESNO
# 32 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_OfferPermaDeath_8
# 35 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Nidea_PlayerHouse_2F_Script_OfferPermaDeath
Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1:
# 38 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
# 41 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setflag FLAG_OFFER_PERMA_DEATH
# 44 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setvar VAR_TEMP_D, 0
	return

Nidea_PlayerHouse_2F_Script_OfferPermaDeath_2:
# 23 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathYes, MSGBOX_YESNO
# 24 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_OfferPermaDeath_5
# 28 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Nidea_PlayerHouse_2F_Script_OfferPermaDeath
	goto Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1

Nidea_PlayerHouse_2F_Script_OfferPermaDeath_5:
# 25 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_AlertPermaDeathYes
# 26 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setflag FLAG_SYS_PERMA_DEATH
	goto Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1

Nidea_PlayerHouse_2F_Script_OfferPermaDeath_8:
# 33 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_AlertPermaDeathNo
	goto Nidea_PlayerHouse_2F_Script_OfferPermaDeath_1


Nidea_PlayerHouse_2F_Script_PC::
# 48 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playse SE_PC_ON
# 49 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_unset FLAG_SYS_POKEDEX_GET, Nidea_PlayerHouse_2F_Script_PC_2
# 53 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setvar VAR_0x8004, PC_LOCATION_BRENDANS_HOUSE
# 54 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto EventScript_PCMainMenu
Nidea_PlayerHouse_2F_Script_PC_1:
# 56 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitstate
	end

Nidea_PlayerHouse_2F_Script_PC_2:
# 50 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox gText_PlayerHouseBootPC, MSGBOX_DEFAULT
# 51 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	special BedroomPC
	goto Nidea_PlayerHouse_2F_Script_PC_1


Nidea_PlayerHouse_2F_Script_Book::
# 61 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_Book
# 62 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_Gamecube::
# 67 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_Gamecube
# 68 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_TV::
# 73 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_TV
# 74 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Common_Script_Clock::
# 79 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	callnative Script_BufferTimeStrings
# 80 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Common_Text_ClockTime
# 81 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_Bed::
# 87 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_set FLAG_SYS_POKEDEX_GET, Nidea_PlayerHouse_2F_Script_Bed_2
# 90 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Nidea_PlayerHouse_2F_Script_BedNoHeal
Nidea_PlayerHouse_2F_Script_Bed_1:
	end

Nidea_PlayerHouse_2F_Script_Bed_2:
# 88 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Common_Script_Bed
	goto Nidea_PlayerHouse_2F_Script_Bed_1


Nidea_PlayerHouse_2F_Script_BedNoHeal::
# 96 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox LoonixInsideReal_F2_Text_Bed, MSGBOX_YESNO
# 97 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_BedNoHeal_2
# 104 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
Nidea_PlayerHouse_2F_Script_BedNoHeal_1:
	end

Nidea_PlayerHouse_2F_Script_BedNoHeal_2:
# 98 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
# 99 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 100 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playfanfare MUS_HEAL
# 101 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitfanfare
# 102 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Nidea_PlayerHouse_2F_Script_BedNoHeal_1


Common_Script_Bed::
# 110 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Common_Text_Bed, MSGBOX_YESNO
# 111 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Common_Script_Bed_2
# 120 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
Common_Script_Bed_1:
	end

Common_Script_Bed_2:
# 112 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
# 113 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 114 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playfanfare MUS_HEAL
# 115 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitfanfare
# 116 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	special HealPlayerParty
# 117 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	callnative UpdateFollowingPokemon
# 118 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Common_Script_Bed_1


Common_Text_ClockTime::
# 126 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Time is {STR_VAR_1}:{STR_VAR_2}.$"

Nidea_PlayerHouse_2F_Text_Gamecube::
# 130 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "It's Metroid Prime!$"

Nidea_PlayerHouse_2F_Text_TV::
# 134 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "If you strike me down I shall become\n"
	.string "more powerful than you can possibly\l"
	.string "imagine...$"

Nidea_PlayerHouse_2F_Text_Book::
# 138 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "ARMA VIRVMQVE CANO...\n"
	.string "It's Virgil's Aeneid!$"

Nidea_PlayerHouse_2F_Text_OfferPermaDeath::
# 142 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Would you like to activate the Perma\n"
	.string "Death feature where you will not be\l"
	.string "able to revive fainted Pokemon?$"

Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathYes::
# 146 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "This will active Perma Death and be\n"
	.string "irreversible for this game. Are you\l"
	.string "sure?$"

Nidea_PlayerHouse_2F_Text_ConfirmPermaDeathNo::
# 150 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "This will disable Perma Death and be\n"
	.string "irreversible for this game. Are you\l"
	.string "sure?$"

Nidea_PlayerHouse_2F_Text_AlertPermaDeathYes::
# 154 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Perma Death has been activated!$"

Nidea_PlayerHouse_2F_Text_AlertPermaDeathNo::
# 158 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Perma Death has been disabled!$"
