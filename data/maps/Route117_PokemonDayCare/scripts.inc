Route117_PokemonDayCare_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route117_PokemonDayCare_OnTransition
	.byte 0

Route117_PokemonDayCare_OnTransition:
	setflag FLAG_LANDMARK_POKEMON_DAYCARE
	end

Route117_PokemonDayCare_EventScript_DittoGift::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DAYCARE_DITTO, Route117_PokemonDayCare_EventScript_DittoGiven
	msgbox Route117_PokemonDayCare_Text_DittoOffer, MSGBOX_DEFAULT
	givemon SPECIES_DITTO, 25
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, Route117_PokemonDayCare_EventScript_DittoSuccess
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Route117_PokemonDayCare_EventScript_DittoPC
	msgbox Route117_PokemonDayCare_Text_DittoNoRoom, MSGBOX_DEFAULT
	release
	end

Route117_PokemonDayCare_EventScript_DittoPC::
	msgbox Route117_PokemonDayCare_Text_DittoSentToPC, MSGBOX_DEFAULT
	goto Route117_PokemonDayCare_EventScript_DittoSuccess

Route117_PokemonDayCare_EventScript_DittoSuccess::
	setflag FLAG_RECEIVED_DAYCARE_DITTO
	msgbox Route117_PokemonDayCare_Text_DittoReceived, MSGBOX_DEFAULT
	release
	end

Route117_PokemonDayCare_EventScript_DittoGiven::
	msgbox Route117_PokemonDayCare_Text_DittoAdvice, MSGBOX_DEFAULT
	release
	end

Route117_PokemonDayCare_Text_DittoOffer:
	.string "Looking for a breeding partner?\n"
	.string "You can have this DITTO for free!$"
Route117_PokemonDayCare_Text_DittoReceived:
	.string "You received a Lv. 25 DITTO!$"
Route117_PokemonDayCare_Text_DittoSentToPC:
	.string "DITTO was sent to your PC.$"
Route117_PokemonDayCare_Text_DittoNoRoom:
	.string "Your party and PC are full.\n"
	.string "Make some room and come back!$"
Route117_PokemonDayCare_Text_DittoAdvice:
	.string "DITTO can breed with many species.\n"
	.string "Take good care of it!$"
