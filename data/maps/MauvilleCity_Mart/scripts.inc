MauvilleCity_Mart_MapScripts::
	.byte 0

MauvilleCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MauvilleCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MauvilleCity_Mart_Pokemart:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_X_ACCURACY
	.2byte ITEM_ABILITY_CAPSULE
	.2byte ITEM_ABILITY_PATCH
	.2byte ITEM_LONELY_MINT
	.2byte ITEM_ADAMANT_MINT
	.2byte ITEM_NAUGHTY_MINT
	.2byte ITEM_BRAVE_MINT
	.2byte ITEM_BOLD_MINT
	.2byte ITEM_IMPISH_MINT
	.2byte ITEM_LAX_MINT
	.2byte ITEM_RELAXED_MINT
	.2byte ITEM_MODEST_MINT
	.2byte ITEM_MILD_MINT
	.2byte ITEM_RASH_MINT
	.2byte ITEM_QUIET_MINT
	.2byte ITEM_CALM_MINT
	.2byte ITEM_GENTLE_MINT
	.2byte ITEM_CAREFUL_MINT
	.2byte ITEM_SASSY_MINT
	.2byte ITEM_TIMID_MINT
	.2byte ITEM_HASTY_MINT
	.2byte ITEM_JOLLY_MINT
	.2byte ITEM_NAIVE_MINT
	.2byte ITEM_SERIOUS_MINT
	.2byte ITEM_HP_UP
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CALCIUM
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HEALTH_FEATHER
	.2byte ITEM_MUSCLE_FEATHER
	.2byte ITEM_RESIST_FEATHER
	.2byte ITEM_GENIUS_FEATHER
	.2byte ITEM_CLEVER_FEATHER
	.2byte ITEM_SWIFT_FEATHER
	.2byte ITEM_POMEG_BERRY
	.2byte ITEM_KELPSY_BERRY
	.2byte ITEM_QUALOT_BERRY
	.2byte ITEM_HONDEW_BERRY
	.2byte ITEM_GREPA_BERRY
	.2byte ITEM_TAMATO_BERRY
	.2byte ITEM_FRESH_START_MOCHI
	.2byte ITEM_MACHO_BRACE
	.2byte ITEM_POWER_WEIGHT
	.2byte ITEM_POWER_BRACER
	.2byte ITEM_POWER_BELT
	.2byte ITEM_POWER_LENS
	.2byte ITEM_POWER_BAND
	.2byte ITEM_POWER_ANKLET
	pokemartlistend

MauvilleCity_Mart_EventScript_ExpertM::
	lock
	faceplayer
	goto AfterlightBaseShop

MauvilleCity_Mart_EventScript_Man::
	msgbox MauvilleCity_Mart_Text_DecisionsDetermineBattle, MSGBOX_NPC
	end

MauvilleCity_Mart_Text_ItemsToTemporarilyElevateStats:
	.string "This MART now stocks training gear.\p"
	.string "The TRAINING KIT lets you edit IVs\n"
	.string "and EVs from the summary screen.\p"
	.string "Press A on the stats page to switch\n"
	.string "views, then SELECT to edit.\p"
	.string "Mints and ability items are here too.$"

MauvilleCity_Mart_Text_DecisionsDetermineBattle:
	.string "Use a certain move, or use an item\n"
	.string "instead…\p"
	.string "The TRAINER's decisions determine how\n"
	.string "battles turn out, I think.$"

AfterlightBaseShop:
	goto_if_unset FLAG_BADGE03_GET, AfterlightBaseShopDone
	goto_if_set FLAG_AFTERLIGHT_BASE_TRAINING, AfterlightBaseShopNextTRAINING
	msgbox AfterlightBaseShopTextTRAINING, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, AfterlightBaseShopNextTRAINING
	checkmoney 15000
	goto_if_eq VAR_RESULT, FALSE, AfterlightBaseShopPoor
	removemoney 15000
	setflag FLAG_AFTERLIGHT_BASE_TRAINING
	callnative AfterlightSyncBaseFurniture
	msgbox AfterlightBaseShopBought, MSGBOX_DEFAULT
AfterlightBaseShopNextTRAINING:
	goto_if_unset FLAG_BADGE04_GET, AfterlightBaseShopDone
	goto_if_set FLAG_AFTERLIGHT_BASE_PC, AfterlightBaseShopNextPC
	msgbox AfterlightBaseShopTextPC, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, AfterlightBaseShopNextPC
	checkmoney 10000
	goto_if_eq VAR_RESULT, FALSE, AfterlightBaseShopPoor
	removemoney 10000
	setflag FLAG_AFTERLIGHT_BASE_PC
	callnative AfterlightSyncBaseFurniture
	msgbox AfterlightBaseShopBought, MSGBOX_DEFAULT
AfterlightBaseShopNextPC:
	goto_if_unset FLAG_BADGE06_GET, AfterlightBaseShopDone
	goto_if_unset FLAG_RECEIVED_HM_FLY, AfterlightBaseShopDone
	goto_if_set FLAG_AFTERLIGHT_BASE_BED, AfterlightBaseShopNextBED
	msgbox AfterlightBaseShopTextBED, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, AfterlightBaseShopNextBED
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, AfterlightBaseShopPoor
	removemoney 20000
	setflag FLAG_AFTERLIGHT_BASE_BED
	callnative AfterlightSyncBaseFurniture
	msgbox AfterlightBaseShopBought, MSGBOX_DEFAULT
AfterlightBaseShopNextBED:
AfterlightBaseShopDone:
	msgbox AfterlightBaseShopDoneText, MSGBOX_DEFAULT
	release
	end
AfterlightBaseShopPoor:
	msgbox AfterlightBaseShopPoorText, MSGBOX_DEFAULT
	release
	end
AfterlightBaseShopTextTRAINING:
	.string "Buy Training Station for\n15000 POKeDOLLARS?$"
AfterlightBaseShopTextPC:
	.string "Buy Personal PC for\n10000 POKeDOLLARS?$"
AfterlightBaseShopTextBED:
	.string "Buy Resting Bed for\n20000 POKeDOLLARS?$"
AfterlightBaseShopBought:
	.string "Upgrade purchased!$"
AfterlightBaseShopDoneText:
	.string "Check back after earning badges.$"
AfterlightBaseShopPoorText:
	.string "You do not have enough money.$"
