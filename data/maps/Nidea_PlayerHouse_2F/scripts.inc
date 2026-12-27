Nidea_PlayerHouse_2F_MapScripts::
	.byte 0


Nidea_PlayerHouse_2F_Script_PC::
	end


Nidea_PlayerHouse_2F_Script_Book::
	end


Nidea_PlayerHouse_2F_Script_Gamecube::
	end


Nidea_PlayerHouse_2F_Script_Clock::
# 19 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	callnative Script_BufferTimeStrings
# 20 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	msgbox Common_Text_ClockTime
# 21 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	closemessage
	end


Nidea_PlayerHouse_2F_Script_Bed::
	end


Common_Text_ClockTime::
# 31 "data/maps/Nidea_PlayerHouse_2F/scripts.pory"
	.string "Time is {STR_VAR_1}:{STR_VAR_2}.$"
