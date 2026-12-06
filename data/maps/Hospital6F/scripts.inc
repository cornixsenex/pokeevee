Hospital6F_MapScripts::
# 3 "data/maps/Hospital6F/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, Hospital6F_MapScripts_MAP_SCRIPT_ON_RESUME
	.byte 0

Hospital6F_MapScripts_MAP_SCRIPT_ON_RESUME:
# 4 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_OnResume
	return


Hospital6F_OnResume::
# 13 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_SetFloor6
	return


Hospital6F_EventScript_SetFloor6::
# 17 "data/maps/Hospital6F/scripts.pory"
	setvar VAR_HOSPITAL_FLOOR, 6
	return


Hospital6F_EventScript_DocLobo::
# 45 "data/maps/Hospital6F/scripts.pory"
	lock
# 46 "data/maps/Hospital6F/scripts.pory"
	faceplayer
# 47 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_1, MSGBOX_YESNO
# 48 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 49 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Hospital6F_EventScript_DocLobo_2
Hospital6F_EventScript_DocLobo_1:
# 52 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_ComeBack
# 53 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 54 "data/maps/Hospital6F/scripts.pory"
	release
	end

Hospital6F_EventScript_DocLobo_2:
# 50 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocLobo_ChooseMon
	goto Hospital6F_EventScript_DocLobo_1


Hospital6F_EventScript_DocLobo_ChooseMon::
# 59 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_WhichMon
# 60 "data/maps/Hospital6F/scripts.pory"
	special ChoosePartyMon
# 61 "data/maps/Hospital6F/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge Hospital6F_EventScript_DocLobo_ChooseMon_2
# 65 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocLobo_DoLobo
Hospital6F_EventScript_DocLobo_ChooseMon_1:
	return

Hospital6F_EventScript_DocLobo_ChooseMon_2:
# 62 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocLobo_DeclineLobo
	goto Hospital6F_EventScript_DocLobo_ChooseMon_1


Hospital6F_EventScript_DocLobo_CantLobo::
# 71 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_CantLobo
# 72 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocLobo_DeclineLobo::
# 78 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_DeclineLobo
# 79 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocLobo_DoLobo::
# 84 "data/maps/Hospital6F/scripts.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 85 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq Hospital6F_EventScript_DocLobo_DoLobo_2
# 90 "data/maps/Hospital6F/scripts.pory"
	special LobotomizePokemon
Hospital6F_EventScript_DocLobo_DoLobo_1:
	return

Hospital6F_EventScript_DocLobo_DoLobo_2:
# 86 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocLobo_CantLobo
	goto Hospital6F_EventScript_DocLobo_DoLobo_1


Hospital6F_EventScript_DocPS::
# 98 "data/maps/Hospital6F/scripts.pory"
	lock
# 99 "data/maps/Hospital6F/scripts.pory"
	faceplayer
# 100 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocPS_1, MSGBOX_YESNO
# 101 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 102 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Hospital6F_EventScript_DocPS_2
Hospital6F_EventScript_DocPS_1:
# 105 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_ComeBack
# 106 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 107 "data/maps/Hospital6F/scripts.pory"
	release
	end

Hospital6F_EventScript_DocPS_2:
# 103 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocPS_ChooseMon
	goto Hospital6F_EventScript_DocPS_1


Hospital6F_EventScript_DocPS_ChooseMon::
# 112 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocPS_WhichMon
# 113 "data/maps/Hospital6F/scripts.pory"
	special ChoosePartyMon
# 114 "data/maps/Hospital6F/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge Hospital6F_EventScript_DocPS_ChooseMon_2
# 118 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocPS_DoPS
Hospital6F_EventScript_DocPS_ChooseMon_1:
	return

Hospital6F_EventScript_DocPS_ChooseMon_2:
# 115 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocPS_DeclinePS
	goto Hospital6F_EventScript_DocPS_ChooseMon_1


Hospital6F_EventScript_DocPS_CantPS::
# 124 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocPS_CantPS
# 125 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocPS_DeclinePS::
# 131 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocPS_DeclinePS
# 132 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocPS_DoPS::
# 137 "data/maps/Hospital6F/scripts.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 138 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq Hospital6F_EventScript_DocPS_DoPS_2
# 142 "data/maps/Hospital6F/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 143 "data/maps/Hospital6F/scripts.pory"
	special MakeShiny
# 144 "data/maps/Hospital6F/scripts.pory"
	updatefollowingmon
# 145 "data/maps/Hospital6F/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
Hospital6F_EventScript_DocPS_DoPS_1:
	return

Hospital6F_EventScript_DocPS_DoPS_2:
# 139 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocPS_CantPS
	goto Hospital6F_EventScript_DocPS_DoPS_1


Hospital6F_EventScript_DocG::
# 153 "data/maps/Hospital6F/scripts.pory"
	lock
# 154 "data/maps/Hospital6F/scripts.pory"
	faceplayer
# 155 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocG_1, MSGBOX_YESNO
# 156 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 157 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Hospital6F_EventScript_DocG_2
Hospital6F_EventScript_DocG_1:
# 160 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_ComeBack
# 161 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 162 "data/maps/Hospital6F/scripts.pory"
	release
	end

Hospital6F_EventScript_DocG_2:
# 158 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocG_ChooseMon
	goto Hospital6F_EventScript_DocG_1


Hospital6F_EventScript_DocG_ChooseMon::
# 167 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocG_WhichMon
# 168 "data/maps/Hospital6F/scripts.pory"
	special ChoosePartyMon
# 169 "data/maps/Hospital6F/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge Hospital6F_EventScript_DocG_ChooseMon_2
# 173 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocG_DoG
Hospital6F_EventScript_DocG_ChooseMon_1:
	return

Hospital6F_EventScript_DocG_ChooseMon_2:
# 170 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocG_DeclineG
	goto Hospital6F_EventScript_DocG_ChooseMon_1


Hospital6F_EventScript_DocG_CantG::
# 179 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocG_CantG
# 180 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocG_DeclineG::
# 186 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocG_DeclineG
# 187 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocG_DoG::
# 192 "data/maps/Hospital6F/scripts.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 193 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq Hospital6F_EventScript_DocG_DoG_2
# 197 "data/maps/Hospital6F/scripts.pory"
	specialvar VAR_RESULT, CheckMonHasGen
# 198 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Hospital6F_EventScript_DocG_DoG_5
# 202 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocG_CantG
Hospital6F_EventScript_DocG_DoG_1:
	return

Hospital6F_EventScript_DocG_DoG_2:
# 194 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocG_CantG
	goto Hospital6F_EventScript_DocG_DoG_1

Hospital6F_EventScript_DocG_DoG_5:
# 199 "data/maps/Hospital6F/scripts.pory"
	special ChangeGen
	goto Hospital6F_EventScript_DocG_DoG_1


Hospital6F_EventScript_DocP::
# 211 "data/maps/Hospital6F/scripts.pory"
	lock
# 212 "data/maps/Hospital6F/scripts.pory"
	faceplayer
# 213 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocP_1, MSGBOX_YESNO
# 214 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 215 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Hospital6F_EventScript_DocP_2
Hospital6F_EventScript_DocP_1:
# 218 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocLobo_ComeBack
# 219 "data/maps/Hospital6F/scripts.pory"
	closemessage
# 220 "data/maps/Hospital6F/scripts.pory"
	release
	end

Hospital6F_EventScript_DocP_2:
# 216 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocP_ChooseMon
	goto Hospital6F_EventScript_DocP_1


Hospital6F_EventScript_DocP_ChooseMon::
# 225 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocP_WhichMon
# 226 "data/maps/Hospital6F/scripts.pory"
	special ChoosePartyMon
# 227 "data/maps/Hospital6F/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge Hospital6F_EventScript_DocP_ChooseMon_2
# 231 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocP_DoP
Hospital6F_EventScript_DocP_ChooseMon_1:
	return

Hospital6F_EventScript_DocP_ChooseMon_2:
# 228 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocP_DeclineP
	goto Hospital6F_EventScript_DocP_ChooseMon_1


Hospital6F_EventScript_DocP_CantP::
# 237 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocP_CantP
# 238 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocP_DeclineP::
# 244 "data/maps/Hospital6F/scripts.pory"
	msgbox Hospital6F_Text_DocP_DeclineP
# 245 "data/maps/Hospital6F/scripts.pory"
	release
	return


Hospital6F_EventScript_DocP_DoP::
# 250 "data/maps/Hospital6F/scripts.pory"
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
# 251 "data/maps/Hospital6F/scripts.pory"
	compare VAR_RESULT, SPECIES_EGG
	goto_if_eq Hospital6F_EventScript_DocP_DoP_2
# 255 "data/maps/Hospital6F/scripts.pory"
	special ChangePersonality
Hospital6F_EventScript_DocP_DoP_1:
	return

Hospital6F_EventScript_DocP_DoP_2:
# 252 "data/maps/Hospital6F/scripts.pory"
	call Hospital6F_EventScript_DocP_CantP
	goto Hospital6F_EventScript_DocP_DoP_1


Hospital6F_Text_DocLobo_ComeBack::
# 261 "data/maps/Hospital6F/scripts.pory"
	.string "Please don't forget I'm here and do\n"
	.string "come back.$"

Hospital6F_Text_DocLobo_1::
# 265 "data/maps/Hospital6F/scripts.pory"
	.string "I am a doctor of lobotomy. Would you be\n"
	.string "interested in my services?$"

Hospital6F_Text_DocLobo_WhichMon::
# 269 "data/maps/Hospital6F/scripts.pory"
	.string "Which {PKMN} should I lobotomize?$"

Hospital6F_Text_DocLobo_DeclineLobo::
# 273 "data/maps/Hospital6F/scripts.pory"
	.string "Oh. I guess that means you must have\n"
	.string "changed your mind.$"

Hospital6F_Text_DocLobo_CantLobo::
# 277 "data/maps/Hospital6F/scripts.pory"
	.string "I am afraid I can't alter this egg.$"

Hospital6F_Text_DocPS_ComeBack::
# 281 "data/maps/Hospital6F/scripts.pory"
	.string "Please don't forget I'm here and do\n"
	.string "come back.$"

Hospital6F_Text_DocPS_1::
# 285 "data/maps/Hospital6F/scripts.pory"
	.string "Hello. I perform plastic surgery. Would\n"
	.string "you be interested in my services?$"

Hospital6F_Text_DocPS_WhichMon::
# 289 "data/maps/Hospital6F/scripts.pory"
	.string "Which {PKMN} should I make beautiful?$"

Hospital6F_Text_DocPS_DeclinePS::
# 293 "data/maps/Hospital6F/scripts.pory"
	.string "Oh. I guess that means you must have\n"
	.string "changed your mind.$"

Hospital6F_Text_DocPS_CantPS::
# 297 "data/maps/Hospital6F/scripts.pory"
	.string "I am afraid I can't alter this egg.$"

Hospital6F_Text_DocG_ComeBack::
# 301 "data/maps/Hospital6F/scripts.pory"
	.string "Please don't forget I'm here and do\n"
	.string "come back.$"

Hospital6F_Text_DocG_1::
# 305 "data/maps/Hospital6F/scripts.pory"
	.string "Would you like to tranform your\n"
	.string "pokemon?$"

Hospital6F_Text_DocG_WhichMon::
# 309 "data/maps/Hospital6F/scripts.pory"
	.string "Which {PKMN} should I make beautiful?$"

Hospital6F_Text_DocG_DeclineG::
# 313 "data/maps/Hospital6F/scripts.pory"
	.string "Oh. I guess that means you must have\n"
	.string "changed your mind.$"

Hospital6F_Text_DocG_CantG::
# 317 "data/maps/Hospital6F/scripts.pory"
	.string "I am afraid I can't alter this egg.$"

Hospital6F_Text_DocP_ComeBack::
# 321 "data/maps/Hospital6F/scripts.pory"
	.string "Please don't forget I'm here and do\n"
	.string "come back.$"

Hospital6F_Text_DocP_1::
# 325 "data/maps/Hospital6F/scripts.pory"
	.string "Greetings. I'm a {PKMN} therapist. Are you\n"
	.string "interested in therapy?$"

Hospital6F_Text_DocP_WhichMon::
# 329 "data/maps/Hospital6F/scripts.pory"
	.string "Which {PKMN} needs professional help?$"

Hospital6F_Text_DocP_DeclineP::
# 333 "data/maps/Hospital6F/scripts.pory"
	.string "Oh. I guess that means you must have\n"
	.string "changed your mind.$"

Hospital6F_Text_DocP_CantP::
# 337 "data/maps/Hospital6F/scripts.pory"
	.string "I am afraid I can't alter this egg.$"
