Common_EventScript_FindItem::
	callnative GetItemBallIdAndAmountFromTemplate
	finditem VAR_RESULT VAR_0x8009
	end

@ These three early TM pickups become available after defeating Roxanne.
Afterlight_EventScript_FindBadgeOneTM::
	goto_if_unset FLAG_BADGE01_GET, Afterlight_EventScript_BadgeOneTMNotReady
	goto Common_EventScript_FindItem

Afterlight_EventScript_BadgeOneTMNotReady::
	lockall
	msgbox Afterlight_Text_BadgeOneTMNotReady, MSGBOX_DEFAULT
	releaseall
	end

Afterlight_Text_BadgeOneTMNotReady:
	.string "A note is attached:\n"
	.string "For TRAINERS with a STONE BADGE.$"
