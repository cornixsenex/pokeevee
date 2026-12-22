Alba_MapScripts::
	.byte 0


Alba_Script_TownSign::
# 4 "data/maps/Alba/scripts.pory"
	msgbox Alba_Text_TownSign
# 5 "data/maps/Alba/scripts.pory"
	closemessage
# 6 "data/maps/Alba/scripts.pory"
	trainerbattle_no_intro TRAINER_TEST_BATTLE, LoonixBeach_Text_BlueLost
	end


Alba_Text_TownSign::
# 10 "data/maps/Alba/scripts.pory"
	.string "ALBA\n"
	.string "Where Sawsbuck have the right of way.$"
