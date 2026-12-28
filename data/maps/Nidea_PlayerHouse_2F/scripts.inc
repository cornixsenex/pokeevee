Nidea_PlayerHouse_2F_MapScripts::
	.byte 0


Nidea_PlayerHouse_2F_Script_PC::
# 4 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playse SE_PC_ON
# 5 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_unset FLAG_SYS_POKEDEX_GET, Nidea_PlayerHouse_2F_Script_PC_2
# 9 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	setvar VAR_0x8004, PC_LOCATION_BRENDANS_HOUSE
# 10 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto EventScript_PCMainMenu
Nidea_PlayerHouse_2F_Script_PC_1:
# 12 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitstate
	end

Nidea_PlayerHouse_2F_Script_PC_2:
# 6 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox gText_PlayerHouseBootPC, MSGBOX_DEFAULT
# 7 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	special BedroomPC
	goto Nidea_PlayerHouse_2F_Script_PC_1


Nidea_PlayerHouse_2F_Script_Book::
# 17 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_Book
# 18 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_Gamecube::
# 23 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_Gamecube
# 24 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_TV::
# 29 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Nidea_PlayerHouse_2F_Text_TV
# 30 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Common_Script_Clock::
# 35 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	callnative Script_BufferTimeStrings
# 36 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Common_Text_ClockTime
# 37 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_Bed::
# 43 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	goto_if_set FLAG_SYS_POKEDEX_GET, Nidea_PlayerHouse_2F_Script_Bed_2
# 46 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Nidea_PlayerHouse_2F_Script_BedNoHeal
Nidea_PlayerHouse_2F_Script_Bed_1:
	end

Nidea_PlayerHouse_2F_Script_Bed_2:
# 44 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Common_Script_Bed
	goto Nidea_PlayerHouse_2F_Script_Bed_1


Nidea_PlayerHouse_2F_Script_BedNoHeal::
# 52 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox LoonixInsideReal_F2_Text_Bed, MSGBOX_YESNO
# 53 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Nidea_PlayerHouse_2F_Script_BedNoHeal_2
# 60 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
Nidea_PlayerHouse_2F_Script_BedNoHeal_1:
	end

Nidea_PlayerHouse_2F_Script_BedNoHeal_2:
# 54 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
# 55 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	playfanfare MUS_HEAL
# 56 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 57 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	waitfanfare
# 58 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Nidea_PlayerHouse_2F_Script_BedNoHeal_1


Common_Script_Bed::
# 66 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Common_Text_Bed, MSGBOX_YESNO
# 67 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Common_Script_Bed_2
Common_Script_Bed_1:
# 70 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end

Common_Script_Bed_2:
# 68 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	call Common_EventScript_OutOfCenterPartyHeal
	goto Common_Script_Bed_1


Common_Text_ClockTime::
# 75 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Time is {STR_VAR_1}:{STR_VAR_2}.$"

Nidea_PlayerHouse_2F_Text_Gamecube::
# 79 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "It's Metroid Prime!$"

Nidea_PlayerHouse_2F_Text_TV::
# 83 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "If you strike me down I shall become\n"
	.string "more powerful than you can possibly\l"
	.string "imagine...$"

Nidea_PlayerHouse_2F_Text_Book::
# 87 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "ARMA VIRVMQVE CANO...\n"
	.string "It's Virgil's Aeneid!$"
