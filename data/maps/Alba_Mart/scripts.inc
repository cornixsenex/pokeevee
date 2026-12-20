Alba_Mart_MapScripts::
	.byte 0


Alba_Mart_Script_Clerk::
# 4 "data/maps/Alba_Mart/scripts.pory"
	faceplayer
# 5 "data/maps/Alba_Mart/scripts.pory"
	message Common_Text_ClerkPre
# 6 "data/maps/Alba_Mart/scripts.pory"
	waitmessage
# 7 "data/maps/Alba_Mart/scripts.pory"
	pokemart Alba_Mart_Mart
# 8 "data/maps/Alba_Mart/scripts.pory"
	msgbox Common_Text_ClerkPost, MSGBOX_DEFAULT
# 9 "data/maps/Alba_Mart/scripts.pory"
	closemessage
	end


	.align 2
# 21 "data/maps/Alba_Mart/scripts.pory"
Alba_Mart_Mart:
# 22 "data/maps/Alba_Mart/scripts.pory"
	.2byte ITEM_POKE_BALL
# 23 "data/maps/Alba_Mart/scripts.pory"
	.2byte ITEM_POTION
# 24 "data/maps/Alba_Mart/scripts.pory"
	.2byte ITEM_AWAKENING
# 25 "data/maps/Alba_Mart/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 26 "data/maps/Alba_Mart/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_NONE

Common_Text_ClerkPre::
# 13 "data/maps/Alba_Mart/scripts.pory"
	.string "Welcome!\p"
	.string "How may I serve you?$"

Common_Text_ClerkPost::
# 17 "data/maps/Alba_Mart/scripts.pory"
	.string "Please come again!$"
