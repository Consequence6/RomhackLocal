// Afterlight custom moves v0.6; included inside gMovesInfo.
    [MOVE_COLD_SNAP] =
    {
        .name = COMPOUND_STRING("Cold Snap"),
        .description = COMPOUND_STRING(
            "A cold strike with a high\n"
            "critical-hit ratio."),
        .effect = EFFECT_HIT,
        .power = 50,
        .type = TYPE_ICE,
        .accuracy = 100,
        .pp = 25,
        .target = TARGET_SELECTED,
        .priority = 0,
        .category = DAMAGE_CATEGORY_PHYSICAL,
        .makesContact = TRUE,
        .criticalHitStage = 1,
        .battleAnimScript = gBattleAnimMove_IceSpinner,
    },
    [MOVE_ARC_CRASH] =
    {
        .name = COMPOUND_STRING("Arc Crash"),
        .description = COMPOUND_STRING(
            "An electric body blow\n"
            "that causes no recoil."),
        .effect = EFFECT_HIT,
        .power = 85,
        .type = TYPE_ELECTRIC,
        .accuracy = 100,
        .pp = 15,
        .target = TARGET_SELECTED,
        .priority = 0,
        .category = DAMAGE_CATEGORY_PHYSICAL,
        .makesContact = TRUE,
        .battleAnimScript = gBattleAnimMove_WildCharge,
    },
    [MOVE_HAUNTING_BLOW] =
    {
        .name = COMPOUND_STRING("Haunting Blow"),
        .description = COMPOUND_STRING(
            "A spectral blow that may\n"
            "lower the target's Attack."),
        .effect = EFFECT_HIT,
        .power = 80,
        .type = TYPE_GHOST,
        .accuracy = 100,
        .pp = 15,
        .target = TARGET_SELECTED,
        .priority = 0,
        .category = DAMAGE_CATEGORY_PHYSICAL,
        .additionalEffects = ADDITIONAL_EFFECTS({
            .moveEffect = MOVE_EFFECT_STAT_MINUS,
            .attack = 1,
            .chance = 20,
        }),
        .battleAnimScript = gBattleAnimMove_ShadowBall,
    },
    [MOVE_RIBBON_STRIKE] =
    {
        .name = COMPOUND_STRING("Ribbon Strike"),
        .description = COMPOUND_STRING(
            "A graceful strike with\n"
            "ribbons or a bodily sweep."),
        .effect = EFFECT_HIT,
        .power = 60,
        .type = TYPE_FAIRY,
        .accuracy = 100,
        .pp = 20,
        .target = TARGET_SELECTED,
        .priority = 0,
        .category = DAMAGE_CATEGORY_PHYSICAL,
        .makesContact = TRUE,
        .battleAnimScript = gBattleAnimMove_PlayRough,
    },
    [MOVE_VERDANT_FRONT] =
    {
        .name = COMPOUND_STRING("Verdant Front"),
        .description = COMPOUND_STRING(
            "Summons Overgrowth\n"
            "weather for five turns."),
        .effect = EFFECT_WEATHER,
        .power = 0,
        .type = TYPE_GRASS,
        .accuracy = 0,
        .pp = 10,
        .target = TARGET_FIELD,
        .priority = 0,
        .category = DAMAGE_CATEGORY_STATUS,
        .argument = { .weatherType = BATTLE_WEATHER_OVERGROWTH },
        .ignoresProtect = TRUE,
        .mirrorMoveBanned = TRUE,
        .battleAnimScript = gBattleAnimMove_SunnyDay,
    },

    [MOVE_JACKPOT] =
    {
        .name = COMPOUND_STRING("Jackpot"),
        .description = COMPOUND_STRING(
            "Scatters coins and lowers\n"
            "the foe's Defense."),
        .effect = EFFECT_HIT,
        .power = 100,
        .type = TYPE_STEEL,
        .accuracy = 90,
        .pp = 10,
        .target = TARGET_SELECTED,
        .priority = 0,
        .category = DAMAGE_CATEGORY_PHYSICAL,
        .makesContact = TRUE,
        .additionalEffects = ADDITIONAL_EFFECTS({
            .moveEffect = MOVE_EFFECT_PAYDAY,
        }, {
            .moveEffect = MOVE_EFFECT_STAT_MINUS,
            .defense = 1,
            .chance = 100,
        }),
        .battleAnimScript = gBattleAnimMove_Jackpot,
    },
