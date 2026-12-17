const struct TrainerMon gBattleFrontierMons[NUM_FRONTIER_MONS] =
{
    [FRONTIER_MON_SUNKERN] = {
        .species = SPECIES_LILIP,
        .moves = {MOVE_MEGA_DRAIN, MOVE_LIGHT_SCREEN, MOVE_BUBBLE_BEAM, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AZURILL] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RASH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CATERPIE] = {
        .species = SPECIES_CLAY_GRUB,
        .moves = {MOVE_TACKLE, MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_X_SCISSOR},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEDLE] = {
        .species = SPECIES_VELVITTLE,
        .moves = {MOVE_POISON_STING, MOVE_STRING_SHOT, MOVE_GUNK_SHOT, MOVE_X_SCISSOR},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WURMPLE] = {
        .species = SPECIES_CLAY_GRUB,
        .moves = {MOVE_TACKLE, MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_X_SCISSOR},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RALTS] = {
        .species = SPECIES_REMEPHANT,
        .moves = {MOVE_CONFUSION, MOVE_LIGHT_SCREEN, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGIKARP] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FEEBAS] = {
        .species = SPECIES_SIPHLET,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN, MOVE_FLIP_TURN},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAPOD] = {
        .species = SPECIES_CLAY_GRUB,
        .moves = {MOVE_HARDEN, MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_X_SCISSOR},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KAKUNA] = {
        .species = SPECIES_VELVITTLE,
        .moves = {MOVE_GUNK_SHOT, MOVE_X_SCISSOR, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PICHU] = {
        .species = SPECIES_QUILLVOLT,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SHOCK_WAVE, MOVE_WILD_CHARGE, MOVE_SPARK},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RASH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SILCOON] = {
        .species = SPECIES_FOLDIDGE,
        .moves = {MOVE_X_SCISSOR, MOVE_U_TURN, MOVE_BUG_BITE, MOVE_FURY_CUTTER},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CASCOON] = {
        .species = SPECIES_CLAY_GRUB,
        .moves = {MOVE_HARDEN, MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_X_SCISSOR},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_IGGLYBUFF] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WOOPER] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_DIG, MOVE_WATER_PULSE, MOVE_EARTHQUAKE, MOVE_AQUA_TAIL},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYROGUE] = {
        .species = SPECIES_HOPGRIP,
        .moves = {MOVE_PROTECT, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK, MOVE_BRICK_BREAK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SENTRET] = {
        .species = SPECIES_PIPRAIRIE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFFA] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEEDOT] = {
        .species = SPECIES_TUMBLEVER,
        .moves = {MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF, MOVE_LEAFAGE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LOTAD] = {
        .species = SPECIES_LILIP,
        .moves = {MOVE_RAIN_DANCE, MOVE_WATER_PULSE, MOVE_MEGA_DRAIN, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POOCHYENA] = {
        .species = SPECIES_GULDEEP,
        .moves = {MOVE_CRUNCH, MOVE_LIQUIDATION, MOVE_JAW_LOCK, MOVE_BRINE},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHEDINJA] = {
        .species = SPECIES_NAPPARITION,
        .moves = {MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY, MOVE_POLTERGEIST, MOVE_SHADOW_CLAW},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAKUHITA] = {
        .species = SPECIES_HOPGRIP,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK, MOVE_BRICK_BREAK, MOVE_DOUBLE_KICK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHISMUR] = {
        .species = SPECIES_PIPRAIRIE,
        .moves = {MOVE_UPROAR, MOVE_BODY_SLAM, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZIGZAGOON] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_HEADBUTT, MOVE_SWIFT, MOVE_BODY_SLAM, MOVE_TACKLE},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZUBAT] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_AERIAL_ACE, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOGEPI] = {
        .species = SPECIES_MARKLING,
        .moves = {MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS, MOVE_DISARMING_VOICE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPINARAK] = {
        .species = SPECIES_VELVITTLE,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_GUNK_SHOT, MOVE_X_SCISSOR, MOVE_POISON_JAB},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MARILL] = {
        .species = SPECIES_ROUXIE,
        .moves = {MOVE_WATER_PULSE, MOVE_RAIN_DANCE, MOVE_LIGHT_SCREEN, MOVE_MOONBLAST},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOPPIP] = {
        .species = SPECIES_WHIRLEAF,
        .moves = {MOVE_MEGA_DRAIN, MOVE_LEECH_SEED, MOVE_STUN_SPORE, MOVE_AIR_SLASH},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_LAX,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLUGMA] = {
        .species = SPECIES_SIMMERIAN,
        .moves = {MOVE_EMBER, MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_LAVA_PLUME},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWINUB] = {
        .species = SPECIES_CLODLET,
        .moves = {MOVE_DIG, MOVE_ROCK_TOMB, MOVE_ENDURE, MOVE_EARTHQUAKE},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SMEARGLE] = {
        .species = SPECIES_PIPRAIRIE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIDGEY] = {
        .species = SPECIES_PUFFERIG,
        .moves = {MOVE_GUST, MOVE_WHIRLWIND, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHARP_BEAK,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RATTATA] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WYNAUT] = {
        .species = SPECIES_REMEPHANT,
        .moves = {MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION, MOVE_MEGAHORN},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKITTY] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPEAROW] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_PROTECT, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOOTHOOT] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DIGLETT] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_ROCK_TOMB, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LEDYBA] = {
        .species = SPECIES_SPOOLIT,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_SILVER_WIND},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINCADA] = {
        .species = SPECIES_CLAY_GRUB,
        .moves = {MOVE_MUD_SLAP, MOVE_DIG, MOVE_PROTECT, MOVE_MEGAHORN},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SURSKIT] = {
        .species = SPECIES_SURSKIT,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_RAIN_DANCE, MOVE_SWEET_SCENT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JIGGLYPUFF] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAILLOW] = {
        .species = SPECIES_PIPRAIRIE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WINGULL] = {
        .species = SPECIES_DRIZZLET,
        .moves = {MOVE_WATER_PULSE, MOVE_AIR_SLASH, MOVE_BRINE, MOVE_WATER_GUN},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDORAN_M] = {
        .species = SPECIES_NIPPENT,
        .moves = {MOVE_POISON_STING, MOVE_GUNK_SHOT, MOVE_ICICLE_CRASH, MOVE_ICE_SPINNER},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDORAN_F] = {
        .species = SPECIES_NIPPENT,
        .moves = {MOVE_CRUNCH, MOVE_GUNK_SHOT, MOVE_ICICLE_CRASH, MOVE_ICE_SPINNER},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KIRLIA] = {
        .species = SPECIES_STARGLIM,
        .moves = {MOVE_CONFUSION, MOVE_FUTURE_SIGHT, MOVE_LIGHT_SCREEN, MOVE_PSYCHIC},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAREEP] = {
        .species = SPECIES_QUILLVOLT,
        .moves = {MOVE_SHOCK_WAVE, MOVE_WILD_CHARGE, MOVE_SPARK, MOVE_DISCHARGE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEDITITE] = {
        .species = SPECIES_REMEPHANT,
        .moves = {MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION, MOVE_MEGAHORN},
        .heldItem = ITEM_MENTAL_HERB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLAKOTH] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_COUNTER, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PARAS] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SLASH, MOVE_X_SCISSOR, MOVE_U_TURN, MOVE_BUG_BITE},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EKANS] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_DIG, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_POISON_BARB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DITTO] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_METAL_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BARBOACH] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_WATER_PULSE, MOVE_EARTHQUAKE, MOVE_AQUA_TAIL, MOVE_LIQUIDATION},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEOWTH] = {
        .species = SPECIES_POUCHIP,
        .moves = {MOVE_BITE, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PINECO] = {
        .species = SPECIES_SPOOLIT,
        .moves = {MOVE_REFLECT, MOVE_LIGHT_SCREEN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TRAPINCH] = {
        .species = SPECIES_CLODLET,
        .moves = {MOVE_DIG, MOVE_SANDSTORM, MOVE_EARTHQUAKE, MOVE_BULLDOZE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPHEAL] = {
        .species = SPECIES_SLEETIP,
        .moves = {MOVE_WATER_PULSE, MOVE_BRINE, MOVE_AURORA_BEAM, MOVE_ICY_WIND},
        .heldItem = ITEM_NEVER_MELT_ICE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HORSEA] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_WATER_GUN, MOVE_ICY_WIND, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHROOMISH] = {
        .species = SPECIES_LILIP,
        .moves = {MOVE_BULLET_SEED, MOVE_LEECH_SEED, MOVE_BUBBLE_BEAM, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_MIRACLE_SEED,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHUPPET] = {
        .species = SPECIES_NAPPARITION,
        .moves = {MOVE_WILL_O_WISP, MOVE_NIGHT_SHADE, MOVE_KNOCK_OFF, MOVE_POLTERGEIST},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RASH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSKULL] = {
        .species = SPECIES_NAPPARITION,
        .moves = {MOVE_NIGHT_SHADE, MOVE_DISABLE, MOVE_CONFUSE_RAY, MOVE_POLTERGEIST},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRIKE] = {
        .species = SPECIES_GECKLICK,
        .moves = {MOVE_SPARK, MOVE_THUNDER_WAVE, MOVE_QUICK_ATTACK, MOVE_WILD_CHARGE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VULPIX] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY, MOVE_SNARL, MOVE_FOUL_PLAY},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIKACHU] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_THUNDER_WAVE, MOVE_QUICK_ATTACK, MOVE_WILD_CHARGE},
        .heldItem = ITEM_LIGHT_BALL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDSHREW] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_DIG, MOVE_ROCK_TOMB, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_SOFT_SAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLIWAG] = {
        .species = SPECIES_LILIP,
        .moves = {MOVE_ICY_WIND, MOVE_WATER_GUN, MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELLSPROUT] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_ACID, MOVE_WRAP, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_LAX,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GEODUDE] = {
        .species = SPECIES_TUSSLET,
        .moves = {MOVE_STRENGTH, MOVE_PROTECT, MOVE_CLOSE_COMBAT, MOVE_EARTHQUAKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRATINI] = {
        .species = SPECIES_ETCHLING,
        .moves = {MOVE_OUTRAGE, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNUBBULL] = {
        .species = SPECIES_WISHAWN,
        .moves = {MOVE_CHARM, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REMORAID] = {
        .species = SPECIES_SIPHLET,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_AURORA_BEAM, MOVE_PROTECT, MOVE_WATER_PULSE},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LARVITAR] = {
        .species = SPECIES_CLODLET,
        .moves = {MOVE_ROCK_SLIDE, MOVE_DIG, MOVE_EARTHQUAKE, MOVE_BULLDOZE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BALTOY] = {
        .species = SPECIES_GRAINAMEL,
        .moves = {MOVE_PSYBEAM, MOVE_LIGHT_SCREEN, MOVE_MUD_SLAP, MOVE_EARTH_POWER},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORUNT] = {
        .species = SPECIES_NIPPENT,
        .moves = {MOVE_LEER, MOVE_BITE, MOVE_GUNK_SHOT, MOVE_ICICLE_CRASH},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BAGON] = {
        .species = SPECIES_ETCHLING,
        .moves = {MOVE_DRAGON_BREATH, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELDUM] = {
        .species = SPECIES_REMEPHANT,
        .moves = {MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION, MOVE_MEGAHORN},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GULPIN] = {
        .species = SPECIES_POISLUG,
        .moves = {MOVE_TOXIC, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB, MOVE_VENOSHOCK},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENONAT] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANKEY] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_LOW_KICK, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_BLACK_BELT,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHOP] = {
        .species = SPECIES_TUSSLET,
        .moves = {MOVE_REVENGE, MOVE_ROCK_TOMB, MOVE_CLOSE_COMBAT, MOVE_EARTHQUAKE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHELLDER] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SMOOCHUM] = {
        .species = SPECIES_FLURRB,
        .moves = {MOVE_FUTURE_SIGHT, MOVE_PSYCHIC, MOVE_PSYSHOCK, MOVE_FREEZE_DRY},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NUMEL] = {
        .species = SPECIES_MATCHLIT,
        .moves = {MOVE_EMBER, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CARVANHA] = {
        .species = SPECIES_GULDEEP,
        .moves = {MOVE_BITE, MOVE_LIQUIDATION, MOVE_JAW_LOCK, MOVE_CRUNCH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CORPHISH] = {
        .species = SPECIES_NIBBLENNY,
        .moves = {MOVE_WATER_PULSE, MOVE_MUD_SLAP, MOVE_PROTECT, MOVE_AQUA_TAIL},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARMANDER] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF, MOVE_LEAFAGE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CYNDAQUIL] = {
        .species = SPECIES_MATCHLIT,
        .moves = {MOVE_EMBER, MOVE_QUICK_ATTACK, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ABRA] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DODUO] = {
        .species = SPECIES_PIPRAIRIE,
        .moves = {MOVE_UPROAR, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GASTLY] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_NIGHT_SHADE, MOVE_CONFUSE_RAY, MOVE_SNARL, MOVE_FOUL_PLAY},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWABLU] = {
        .species = SPECIES_PIPRAIRIE,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_MENTAL_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TREECKO] = {
        .species = SPECIES_TUMBLEVER,
        .moves = {MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TORCHIC] = {
        .species = SPECIES_MATCHLIT,
        .moves = {MOVE_QUICK_ATTACK, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUDKIP] = {
        .species = SPECIES_NIBBLENNY,
        .moves = {MOVE_MUD_SLAP, MOVE_AQUA_TAIL, MOVE_LIQUIDATION, MOVE_AQUA_JET},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SQUIRTLE] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_BITE, MOVE_PROTECT, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOTODILE] = {
        .species = SPECIES_SIPHLET,
        .moves = {MOVE_WATER_PULSE, MOVE_ICY_WIND, MOVE_BUBBLE_BEAM, MOVE_WATER_GUN},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWPOKE] = {
        .species = SPECIES_DRIPIR,
        .moves = {MOVE_CONFUSION, MOVE_DISABLE, MOVE_WATER_PULSE, MOVE_BRINE},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BULBASAUR] = {
        .species = SPECIES_TUMBLEVER,
        .moves = {MOVE_RAZOR_LEAF, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_LEAFAGE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHIKORITA] = {
        .species = SPECIES_SLOVENLEAF,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF, MOVE_MEGA_DRAIN},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ODDISH] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_ACID, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PSYDUCK] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_AERIAL_ACE, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HASTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CUBONE] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HEADBUTT, MOVE_AERIAL_ACE, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_SOFT_SAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLDEEN] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_PSYBEAM, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB, MOVE_VENOSHOCK},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NATU] = {
        .species = SPECIES_STARGLIM,
        .moves = {MOVE_FUTURE_SIGHT, MOVE_FLASH, MOVE_PSYCHIC, MOVE_PSYSHOCK},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFAIRY] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_ENCORE, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGNEMITE] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_REFLECT, MOVE_AIR_SLASH, MOVE_BODY_PRESS, MOVE_WATER_PULSE},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEEL] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_BODY_SLAM, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_ASPEAR_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRIMER] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_ROCK_TOMB, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KRABBY] = {
        .species = SPECIES_NIBBLENNY,
        .moves = {MOVE_MUD_SHOT, MOVE_AQUA_TAIL, MOVE_LIQUIDATION, MOVE_AQUA_JET},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGCUTE] = {
        .species = SPECIES_MONOLYTH,
        .moves = {MOVE_CONFUSION, MOVE_ANCIENT_POWER, MOVE_LIGHT_SCREEN, MOVE_METEOR_BEAM},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EEVEE] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_CHARM, MOVE_ENDURE, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DROWZEE] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_CONFUSION, MOVE_DISABLE, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VOLTORB] = {
        .species = SPECIES_GECKLICK,
        .moves = {MOVE_SPARK, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH, MOVE_THUNDER_FANG},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHINCHOU] = {
        .species = SPECIES_GECKLICK,
        .moves = {MOVE_SPARK, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH, MOVE_THUNDER_FANG},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TEDDIURSA] = {
        .species = SPECIES_PIPRAIRIE,
        .moves = {MOVE_REST, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELIBIRD] = {
        .species = SPECIES_PUFFERIG,
        .moves = {MOVE_AERIAL_ACE, MOVE_AIR_SLASH, MOVE_WATER_PULSE, MOVE_CHILLING_WATER},
        .heldItem = ITEM_NEVER_MELT_ICE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDOUR] = {
        .species = SPECIES_CINDILLO,
        .moves = {MOVE_CRUNCH, MOVE_EMBER, MOVE_PROTECT, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_CHARCOAL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PHANPY] = {
        .species = SPECIES_CLODLET,
        .moves = {MOVE_ROCK_TOMB, MOVE_SANDSTORM, MOVE_EARTHQUAKE, MOVE_DIG},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPOINK] = {
        .species = SPECIES_STARGLIM,
        .moves = {MOVE_FUTURE_SIGHT, MOVE_PSYCHIC, MOVE_PSYSHOCK, MOVE_PSYBEAM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARON] = {
        .species = SPECIES_FERRULE,
        .moves = {MOVE_METAL_CLAW, MOVE_ROAR, MOVE_IRON_HEAD, MOVE_SMART_STRIKE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUVDISC] = {
        .species = SPECIES_SIPHLET,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN, MOVE_FLIP_TURN},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TENTACOOL] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_ACID, MOVE_WRAP, MOVE_WATER_PULSE},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CACNEA] = {
        .species = SPECIES_SLOVENLEAF,
        .moves = {MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF, MOVE_MEGA_DRAIN, MOVE_ABSORB},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UNOWN] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF, MOVE_LEAFAGE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KOFFING] = {
        .species = SPECIES_SMOULDUST,
        .moves = {MOVE_SMOKESCREEN, MOVE_TORMENT, MOVE_HAZE, MOVE_HYPER_BEAM},
        .heldItem = ITEM_POISON_BARB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARYU] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_SWIFT, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKIPLOOM] = {
        .species = SPECIES_WHIRLEAF,
        .moves = {MOVE_MEGA_DRAIN, MOVE_AIR_SLASH, MOVE_ABSORB, MOVE_LEAFAGE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NUZLEAF] = {
        .species = SPECIES_BRIARKIT,
        .moves = {MOVE_POWER_WHIP, MOVE_CRUNCH, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LOMBRE] = {
        .species = SPECIES_LILIP,
        .moves = {MOVE_WATER_PULSE, MOVE_ABSORB, MOVE_BUBBLE_BEAM, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VIBRAVA] = {
        .species = SPECIES_ETCHLING,
        .moves = {MOVE_DRAGON_BREATH, MOVE_DIG, MOVE_ROCK_TOMB, MOVE_EARTHQUAKE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RHYHORN] = {
        .species = SPECIES_CLODLET,
        .moves = {MOVE_DIG, MOVE_ROAR, MOVE_EARTHQUAKE, MOVE_BULLDOZE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLAMPERL] = {
        .species = SPECIES_DREADGULP,
        .moves = {MOVE_CRUNCH, MOVE_DIVE, MOVE_PSYCHIC_FANGS, MOVE_PROTECT},
        .heldItem = ITEM_DEEP_SEA_SCALE,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIDGEOTTO] = {
        .species = SPECIES_PUFFERIG,
        .moves = {MOVE_AERIAL_ACE, MOVE_FEATHER_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GROWLITHE] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_BITE, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FARFETCHD] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SLASH, MOVE_KNOCK_OFF, MOVE_SWORDS_DANCE, MOVE_X_SCISSOR},
        .heldItem = ITEM_LEEK,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OMANYTE] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KABUTO] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_SAND_ATTACK, MOVE_PROTECT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LILEEP] = {
        .species = SPECIES_CLINKSTONE,
        .moves = {MOVE_ANCIENT_POWER, MOVE_METEOR_BEAM, MOVE_ROCK_THROW, MOVE_PSYCHIC},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ANORITH] = {
        .species = SPECIES_FOLDIDGE,
        .moves = {MOVE_FURY_CUTTER, MOVE_X_SCISSOR, MOVE_U_TURN, MOVE_BUG_BITE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AIPOM] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELEKID] = {
        .species = SPECIES_GECKLICK,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_QUICK_ATTACK, MOVE_WILD_CHARGE, MOVE_THUNDER_FANG},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LOUDRED] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPINDA] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDORINA] = {
        .species = SPECIES_NIBNOX,
        .moves = {MOVE_BITE, MOVE_GUNK_SHOT, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDORINO] = {
        .species = SPECIES_POISLUG,
        .moves = {MOVE_WATER_PULSE, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB, MOVE_VENOSHOCK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAAFFY] = {
        .species = SPECIES_NEURILIT,
        .moves = {MOVE_SHOCK_WAVE, MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN, MOVE_PSYCHIC},
        .heldItem = ITEM_MAGNET,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MILD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGBY] = {
        .species = SPECIES_CINDILLO,
        .moves = {MOVE_FIRE_PUNCH, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NOSEPASS] = {
        .species = SPECIES_COBBLUB,
        .moves = {MOVE_ROCK_SLIDE, MOVE_SANDSTORM, MOVE_STONE_EDGE, MOVE_ROCK_THROW},
        .heldItem = ITEM_HARD_STONE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CORSOLA] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN, MOVE_FLIP_TURN},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAWILE] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_X_SCISSOR, MOVE_IRON_HEAD, MOVE_EARTHQUAKE, MOVE_IRON_DEFENSE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BUTTERFREE] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_PSYBEAM, MOVE_TOXIC, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BEEDRILL] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF, MOVE_LEAFAGE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLIWHIRL] = {
        .species = SPECIES_REEDLY,
        .moves = {MOVE_WATER_PULSE, MOVE_ICY_WIND, MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ONIX] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_ROCK_SLIDE, MOVE_SANDSTORM, MOVE_EARTHQUAKE, MOVE_DIG},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BEAUTIFLY] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_SILVER_WIND, MOVE_MEGA_DRAIN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_MENTAL_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSTOX] = {
        .species = SPECIES_VELVITTLE,
        .moves = {MOVE_TOXIC, MOVE_GUNK_SHOT, MOVE_X_SCISSOR, MOVE_POISON_JAB},
        .heldItem = ITEM_SILVER_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LEDIAN] = {
        .species = SPECIES_BREEZRAY,
        .moves = {MOVE_AIR_SLASH, MOVE_WATER_PULSE, MOVE_SHOCK_WAVE, MOVE_SWIFT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARIADOS] = {
        .species = SPECIES_VELVENOM,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_TOXIC, MOVE_GUNK_SHOT, MOVE_X_SCISSOR},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_YANMA] = {
        .species = SPECIES_SPOOLIT,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_BUG_BUZZ, MOVE_SILVER_WIND, MOVE_PSYCHIC},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELCATTY_1] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_FEINT_ATTACK, MOVE_SNARL, MOVE_FOUL_PLAY, MOVE_SHADOW_BALL},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SABLEYE_1] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_FEINT_ATTACK, MOVE_CONFUSE_RAY, MOVE_SNARL, MOVE_FOUL_PLAY},
        .heldItem = ITEM_BLACK_GLASSES,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LICKITUNG_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_SLAM, MOVE_HYPER_FANG, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEPINBELL_1] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_ACID, MOVE_WRAP, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRAVELER_1] = {
        .species = SPECIES_BURRUMBLE,
        .moves = {MOVE_ROCK_THROW, MOVE_BRICK_BREAK, MOVE_CLOSE_COMBAT, MOVE_EARTHQUAKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLOOM_1] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_STUN_SPORE, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_SILVER_WIND},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON_1] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_PSYBEAM, MOVE_ICY_WIND, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KADABRA_1] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_CONFUSION, MOVE_DISABLE, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILMER_1] = {
        .species = SPECIES_REEDLY,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_MAGICAL_LEAF, MOVE_MEGA_DRAIN},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROSELIA_1] = {
        .species = SPECIES_REEDLY,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_MEGA_DRAIN},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VOLBEAT_1] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_QUICK_ATTACK, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ILLUMISE_1] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_IVYSAUR_1] = {
        .species = SPECIES_PYROPHITE,
        .moves = {MOVE_GROWTH, MOVE_SOLAR_BEAM, MOVE_LAVA_PLUME, MOVE_FLAME_BURST},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARMELEON_1] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SLASH, MOVE_SWORDS_DANCE, MOVE_AERIAL_ACE, MOVE_X_SCISSOR},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WARTORTLE_1] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PARASECT_1] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_SLASH, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RASH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHOKE_1] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_LOW_KICK, MOVE_ROCK_TOMB, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HAUNTER_1] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_CONFUSE_RAY, MOVE_SNARL, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RASH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BAYLEEF_1] = {
        .species = SPECIES_REEDLY,
        .moves = {MOVE_SAFEGUARD, MOVE_LIGHT_SCREEN, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUILAVA_1] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_FLAME_WHEEL, MOVE_LAVA_PLUME, MOVE_SCALD, MOVE_BRINE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROCONAW_1] = {
        .species = SPECIES_ABYSSMAW,
        .moves = {MOVE_WATER_PULSE, MOVE_BITE, MOVE_LIQUIDATION, MOVE_JAW_LOCK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOGETIC_1] = {
        .species = SPECIES_BREEZRAY,
        .moves = {MOVE_AERIAL_ACE, MOVE_AIR_SLASH, MOVE_WATER_PULSE, MOVE_SHOCK_WAVE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MURKROW_1] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_TORMENT, MOVE_TAUNT, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WOBBUFFET_1] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION, MOVE_MEGAHORN},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PLUSLE_1] = {
        .species = SPECIES_BRISTORM,
        .moves = {MOVE_SPARK, MOVE_WILD_CHARGE, MOVE_DISCHARGE, MOVE_THUNDER_SHOCK},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MINUN_1] = {
        .species = SPECIES_BRISTORM,
        .moves = {MOVE_SPARK, MOVE_WILD_CHARGE, MOVE_DISCHARGE, MOVE_THUNDER_SHOCK},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GROVYLE_1] = {
        .species = SPECIES_PYROPHITE,
        .moves = {MOVE_SOLAR_BEAM, MOVE_LAVA_PLUME, MOVE_FLAME_BURST, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COMBUSKEN_1] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_EMBER, MOVE_LAVA_PLUME, MOVE_SCALD, MOVE_BRINE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MARSHTOMP_1] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_MUD_SHOT, MOVE_WATER_GUN, MOVE_ROCK_TOMB, MOVE_MUD_SLAP},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PONYTA_1] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_LAVA_PLUME, MOVE_SCALD, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AZUMARILL_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_FACADE, MOVE_DIG, MOVE_PROTECT, MOVE_HYPER_FANG},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUDOWOODO_1] = {
        .species = SPECIES_OBSCIDIAN,
        .moves = {MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_SMACK_DOWN},
        .heldItem = ITEM_HARD_STONE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGCARGO_1] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_EMBER, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PUPITAR_1] = {
        .species = SPECIES_BURRUMBLE,
        .moves = {MOVE_DIG, MOVE_CLOSE_COMBAT, MOVE_EARTHQUAKE, MOVE_DRILL_RUN},
        .heldItem = ITEM_SOFT_SAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEALEO_1] = {
        .species = SPECIES_GLACILANCE,
        .moves = {MOVE_REST, MOVE_BRINE, MOVE_AURORA_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RATICATE_1] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MASQUERAIN_1] = {
        .species = SPECIES_SKIMURAI,
        .moves = {MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_SACRED_SWORD, MOVE_SWORDS_DANCE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FURRET_1] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_PROTECT, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUNSPARCE_1] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_HEADBUTT, MOVE_DEFENSE_CURL, MOVE_BODY_SLAM, MOVE_TACKLE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONAIR_1] = {
        .species = SPECIES_FOLDRAKE,
        .moves = {MOVE_DRAGON_BREATH, MOVE_SAFEGUARD, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIGHTYENA_1] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_TAUNT, MOVE_SNARL, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_MENTAL_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LINOONE_1] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CASTFORM_1] = {
        .species = SPECIES_CASTFORM_NORMAL,
        .moves = {MOVE_EMBER, MOVE_WATER_PULSE, MOVE_SHOCK_WAVE, MOVE_ICY_WIND},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_HASTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHELGON_1] = {
        .species = SPECIES_FOLDRAKE,
        .moves = {MOVE_DRAGON_BREATH, MOVE_PROTECT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METANG_1] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_CONFUSION, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_MEGAHORN},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WIGGLYTUFF_1] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_DISABLE, MOVE_SNARL, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUNFLORA_1] = {
        .species = SPECIES_REEDLY,
        .moves = {MOVE_INGRAIN, MOVE_LEECH_SEED, MOVE_LIGHT_SCREEN, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHIMECHO_1] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_HEAL_BELL, MOVE_SAFEGUARD, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLIGAR_1] = {
        .species = SPECIES_KILNSCARAB,
        .moves = {MOVE_DIG, MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_X_SCISSOR},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HASTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QWILFISH_1] = {
        .species = SPECIES_QUILLOSSUS,
        .moves = {MOVE_PIN_MISSILE, MOVE_SPIKES, MOVE_WILD_CHARGE, MOVE_SPARK},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 252, 252),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNEASEL_1] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_FEINT_ATTACK, MOVE_SNARL, MOVE_FOUL_PLAY, MOVE_SHADOW_BALL},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PELIPPER_1] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_WATER_PULSE, MOVE_AERIAL_ACE, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWELLOW_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_FACADE, MOVE_QUICK_ATTACK, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAIRON_1] = {
        .species = SPECIES_OBSCIDIAN,
        .moves = {MOVE_ROCK_TOMB, MOVE_IRON_DEFENSE, MOVE_PROTECT, MOVE_STONE_EDGE},
        .heldItem = ITEM_METAL_COAT,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TANGELA_1] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_MEGA_DRAIN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_SILVER_WIND},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARBOK_1] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_POISON_FANG, MOVE_DIG, MOVE_BITE, MOVE_GUNK_SHOT},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERSIAN_1] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEADRA_1] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_AURORA_BEAM, MOVE_WATER_GUN, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KECLEON_1] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 170, 170, 0, 0, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VIGOROTH_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_ENCORE, MOVE_UPROAR, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUNATONE_1] = {
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_CONFUSION, MOVE_COSMIC_POWER, MOVE_LIGHT_SCREEN, MOVE_SANDSTORM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SOLROCK_1] = {
        .species = SPECIES_SOLROCK,
        .moves = {MOVE_CONFUSION, MOVE_FIRE_SPIN, MOVE_LIGHT_SCREEN, MOVE_SANDSTORM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NOCTOWL_1] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_AERIAL_ACE, MOVE_REFLECT, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDSLASH_1] = {
        .species = SPECIES_SANDGLASSEL,
        .moves = {MOVE_SWIFT, MOVE_SANDSTORM, MOVE_EARTH_POWER, MOVE_MUD_BOMB},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENOMOTH_1] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_PSYBEAM, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB, MOVE_VENOSHOCK},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHANSEY_1] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_DEFENSE_CURL, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH, MOVE_FIRE_FANG},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEAKING_1] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_WATER_PULSE, MOVE_PSYBEAM, MOVE_SWIFT, MOVE_AURORA_BEAM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JUMPLUFF_1] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_AERIAL_ACE, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PILOSWINE_1] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_DIG, MOVE_EARTHQUAKE, MOVE_BULLDOZE, MOVE_MUD_SLAP},
        .heldItem = ITEM_SOFT_SAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLBAT_1] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_STEEL_WING, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PRIMEAPE_1] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONLEE_1] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_BRICK_BREAK, MOVE_X_SCISSOR, MOVE_U_TURN, MOVE_BUG_BITE},
        .heldItem = ITEM_BLACK_BELT,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONCHAN_1] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_COUNTER, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GIRAFARIG_1] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_STOMP, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONTOP_1] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_QUICK_ATTACK, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK, MOVE_BRICK_BREAK},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BANETTE_1] = {
        .species = SPECIES_SLUMBERWIGHT,
        .moves = {MOVE_NIGHT_SHADE, MOVE_WILL_O_WISP, MOVE_KNOCK_OFF, MOVE_POLTERGEIST},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINJASK_1] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ENDURE, MOVE_X_SCISSOR, MOVE_U_TURN},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MILD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEVIPER_1] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_BITE, MOVE_GUNK_SHOT, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZANGOOSE_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_DOUBLE_KICK, MOVE_QUICK_ATTACK, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CAMERUPT_1] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_PROTECT, MOVE_SANDSTORM, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHARPEDO_1] = {
        .species = SPECIES_ABYSSMAW,
        .moves = {MOVE_BITE, MOVE_WATER_PULSE, MOVE_LIQUIDATION, MOVE_JAW_LOCK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TROPIUS_1] = {
        .species = SPECIES_GALESYCAM,
        .moves = {MOVE_AIR_SLASH, MOVE_MEGA_DRAIN, MOVE_ABSORB, MOVE_LEAFAGE},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGNETON_1] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_SHOCK_WAVE, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANTINE_1] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_AERIAL_ACE, MOVE_RAIN_DANCE, MOVE_ICY_WIND, MOVE_AIR_SLASH},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STANTLER_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ABSOL_1] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_QUICK_ATTACK, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWALOT_1] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB, MOVE_VENOSHOCK, MOVE_CLEAR_SMOG},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRAWDAUNT_1] = {
        .species = SPECIES_ABYSSMAW,
        .moves = {MOVE_PROTECT, MOVE_LIQUIDATION, MOVE_JAW_LOCK, MOVE_CRUNCH},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIDGEOT_1] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_AERIAL_ACE, MOVE_FEATHER_DANCE, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_SHARP_BEAK,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRUMPIG_1] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYBEAM, MOVE_FUTURE_SIGHT, MOVE_PSYCHIC, MOVE_PSYSHOCK},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TORKOAL_1] = {
        .species = SPECIES_VENTISECT,
        .moves = {MOVE_EMBER, MOVE_SMOKESCREEN, MOVE_BUG_BUZZ, MOVE_LAVA_PLUME},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGLER_1] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CACTURNE_1] = {
        .species = SPECIES_VULPITHORN,
        .moves = {MOVE_POWER_WHIP, MOVE_CRUNCH, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_HASTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELLOSSOM_1] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_SAFEGUARD, MOVE_SYNTHESIS, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OCTILLERY_1] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_AURORA_BEAM, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HUNTAIL_1] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOREBYSS_1] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_AMNESIA, MOVE_ICY_WIND, MOVE_CONFUSION, MOVE_BRINE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RELICANTH_1] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 0, 170, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OMASTAR_1] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN, MOVE_FLIP_TURN},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KABUTOPS_1] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SLASH, MOVE_FURY_CUTTER, MOVE_KNOCK_OFF, MOVE_X_SCISSOR},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLIWRATH_1] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_DIG, MOVE_ROCK_TOMB, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_BLACK_BELT,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCYTHER_1] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_FURY_CUTTER, MOVE_AERIAL_ACE, MOVE_X_SCISSOR, MOVE_U_TURN},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PINSIR_1] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_BLACK_BELT,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLITOED_1] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_BRINE, MOVE_WATER_PULSE, MOVE_WATER_GUN, MOVE_PSYCHIC},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLOYSTER_1] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_AURORA_BEAM, MOVE_PROTECT, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_NEVER_MELT_ICE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELCATTY_2] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_STEEL_BEAM, MOVE_FLASH_CANNON},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SABLEYE_2] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_SHADOW_BALL, MOVE_FEINT_ATTACK, MOVE_CONFUSE_RAY, MOVE_SNARL},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LICKITUNG_2] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_EARTHQUAKE, MOVE_BODY_SLAM, MOVE_ROCK_SLIDE, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 170, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEPINBELL_2] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_RAZOR_LEAF, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_LEAFAGE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRAVELER_2] = {
        .species = SPECIES_BURRUMBLE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_BRICK_BREAK, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLOOM_2] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_DARK_PULSE, MOVE_SNARL, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON_2] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDER_WAVE, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KADABRA_2] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDER_WAVE, MOVE_REFLECT, MOVE_SNARL},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILMER_2] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_BODY_SLAM, MOVE_REST, MOVE_LAVA_PLUME, MOVE_SCALD},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROSELIA_2] = {
        .species = SPECIES_PYROPHITE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SOLAR_BEAM, MOVE_LAVA_PLUME},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VOLBEAT_2] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_THUNDERBOLT, MOVE_STEEL_BEAM, MOVE_FLASH_CANNON},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ILLUMISE_2] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_SILVER_WIND, MOVE_GIGA_DRAIN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_IVYSAUR_2] = {
        .species = SPECIES_REEDLY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_LEECH_SEED, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARMELEON_2] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FLAMETHROWER, MOVE_SLASH, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WARTORTLE_2] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_PROTECT, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PARASECT_2] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF, MOVE_MEGA_DRAIN},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHOKE_2] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_ROCK_SLIDE, MOVE_IRON_HEAD, MOVE_SMART_STRIKE, MOVE_METAL_CLAW},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HAUNTER_2] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BAYLEEF_2] = {
        .species = SPECIES_PYROPHITE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_REST, MOVE_SOLAR_BEAM, MOVE_LAVA_PLUME},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUILAVA_2] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_FLAMETHROWER, MOVE_BODY_SLAM, MOVE_LAVA_PLUME, MOVE_SCALD},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROCONAW_2] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_ROCK_SLIDE, MOVE_LAVA_PLUME, MOVE_SCALD, MOVE_BRINE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOGETIC_2] = {
        .species = SPECIES_BREEZRAY,
        .moves = {MOVE_AERIAL_ACE, MOVE_AIR_SLASH, MOVE_WATER_PULSE, MOVE_SHOCK_WAVE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MURKROW_2] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE, MOVE_DUAL_WINGBEAT},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WOBBUFFET_2] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION, MOVE_MEGAHORN},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PLUSLE_2] = {
        .species = SPECIES_BRISTORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE, MOVE_SPARK},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MINUN_2] = {
        .species = SPECIES_BRISTORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_WILD_CHARGE, MOVE_SPARK, MOVE_DISCHARGE},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GROVYLE_2] = {
        .species = SPECIES_REEDLY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COMBUSKEN_2] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_FLAMETHROWER, MOVE_LAVA_PLUME, MOVE_SCALD, MOVE_BRINE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MARSHTOMP_2] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_EARTHQUAKE, MOVE_MUD_SLAP, MOVE_PROTECT, MOVE_AQUA_TAIL},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PONYTA_2] = {
        .species = SPECIES_ONSENIAN,
        .moves = {MOVE_FLAMETHROWER, MOVE_BODY_SLAM, MOVE_LAVA_PLUME, MOVE_SCALD},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AZUMARILL_2] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_BRICK_BREAK, MOVE_IRON_TAIL, MOVE_DIG, MOVE_WILD_CHARGE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUDOWOODO_2] = {
        .species = SPECIES_OBSCIDIAN,
        .moves = {MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_ROCK_SLIDE, MOVE_SMACK_DOWN},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGCARGO_2] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_OVERHEAT, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_BODY_SLAM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PUPITAR_2] = {
        .species = SPECIES_BURRUMBLE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CLOSE_COMBAT, MOVE_DRILL_RUN},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEALEO_2] = {
        .species = SPECIES_GLACILANCE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_BRINE, MOVE_AURORA_BEAM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RATICATE_2] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MASQUERAIN_2] = {
        .species = SPECIES_SKIMURAI,
        .moves = {MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_SACRED_SWORD, MOVE_SWORDS_DANCE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FURRET_2] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUNSPARCE_2] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_ROCK_TOMB, MOVE_BITE, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONAIR_2] = {
        .species = SPECIES_FOLDRAKE,
        .moves = {MOVE_REST, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAGON_BREATH},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIGHTYENA_2] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_SHADOW_BALL, MOVE_SNARL, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LINOONE_2] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CASTFORM_2] = {
        .species = SPECIES_CASTFORM_NORMAL,
        .moves = {MOVE_THUNDERBOLT, MOVE_FLAMETHROWER, MOVE_ICE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHELGON_2] = {
        .species = SPECIES_FOLDRAKE,
        .moves = {MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAGON_BREATH, MOVE_DRAINING_KISS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METANG_2] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_PSYCHIC, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WIGGLYTUFF_2] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_FAKE_TEARS, MOVE_DARK_PULSE, MOVE_SNARL, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUNFLORA_2] = {
        .species = SPECIES_PYROPHITE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_GROWTH, MOVE_SOLAR_BEAM, MOVE_LAVA_PLUME},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHIMECHO_2] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_PSYCHIC, MOVE_HEAL_BELL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLIGAR_2] = {
        .species = SPECIES_KILNSCARAB,
        .moves = {MOVE_EARTHQUAKE, MOVE_MEGAHORN, MOVE_X_SCISSOR, MOVE_DIG},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QWILFISH_2] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_SLUDGE_WAVE, MOVE_VENOSHOCK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNEASEL_2] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_SNARL, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK, MOVE_SHADOW_BALL},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 170, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PELIPPER_2] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_SURF, MOVE_AERIAL_ACE, MOVE_PROTECT, MOVE_AIR_SLASH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWELLOW_2] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_FACADE, MOVE_AERIAL_ACE, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAIRON_2] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROAR, MOVE_PROTECT, MOVE_IRON_HEAD},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TANGELA_2] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_GIGA_DRAIN, MOVE_REST, MOVE_AMNESIA, MOVE_SEED_BOMB},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARBOK_2] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GUNK_SHOT, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERSIAN_2] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_ROAR, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEADRA_2] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_HYDRO_PUMP, MOVE_BRINE, MOVE_WATER_PULSE, MOVE_WATER_GUN},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KECLEON_2] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VIGOROTH_2] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_ENDURE, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUNATONE_2] = {
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_COSMIC_POWER, MOVE_CALM_MIND},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SOLROCK_2] = {
        .species = SPECIES_SOLROCK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_COSMIC_POWER, MOVE_OVERHEAT},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NOCTOWL_2] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_PSYCHIC, MOVE_FEINT_ATTACK, MOVE_REFLECT, MOVE_FOUL_PLAY},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDSLASH_2] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_SANDSTORM, MOVE_STONE_EDGE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENOMOTH_2] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_BUG_BUZZ},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHANSEY_2] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_SHADOW_BALL, MOVE_AIR_SLASH, MOVE_BODY_PRESS, MOVE_WATER_PULSE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEAKING_2] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_SLEEP_TALK, MOVE_REST, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JUMPLUFF_2] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PILOSWINE_2] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_ROAR},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLBAT_2] = {
        .species = SPECIES_VENTISECT,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_AIR_CUTTER, MOVE_BUG_BUZZ},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PRIMEAPE_2] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_ROCK_TOMB, MOVE_BULK_UP, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONLEE_2] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_BRICK_BREAK, MOVE_ROCK_TOMB, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONCHAN_2] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_COUNTER, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GIRAFARIG_2] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_CRUNCH, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONTOP_2] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK, MOVE_BRICK_BREAK, MOVE_DOUBLE_KICK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BANETTE_2] = {
        .species = SPECIES_SLUMBERWIGHT,
        .moves = {MOVE_SHADOW_BALL, MOVE_WILL_O_WISP, MOVE_POLTERGEIST, MOVE_SHADOW_CLAW},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINJASK_2] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SLASH, MOVE_SWORDS_DANCE, MOVE_X_SCISSOR, MOVE_U_TURN},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEVIPER_2] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_CRUNCH, MOVE_GUNK_SHOT, MOVE_POISON_JAB},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZANGOOSE_2] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_AERIAL_ACE, MOVE_HYPER_FANG, MOVE_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CAMERUPT_2] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_EARTHQUAKE, MOVE_BODY_SLAM, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHARPEDO_2] = {
        .species = SPECIES_ABYSSMAW,
        .moves = {MOVE_CRUNCH, MOVE_SURF, MOVE_LIQUIDATION, MOVE_JAW_LOCK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TROPIUS_2] = {
        .species = SPECIES_GALESYCAM,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_AIR_SLASH, MOVE_MEGA_DRAIN},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGNETON_2] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANTINE_2] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RAIN_DANCE, MOVE_AIR_SLASH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STANTLER_2] = {
        .species = SPECIES_FORSAKNIT,
        .moves = {MOVE_SHADOW_BALL, MOVE_THUNDER_WAVE, MOVE_CONFUSE_RAY, MOVE_HYPER_VOICE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ABSOL_2] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_AERIAL_ACE, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_DUAL_WINGBEAT},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWALOT_2] = {
        .species = SPECIES_TOXIQUE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_BODY_SLAM, MOVE_SLUDGE_WAVE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRAWDAUNT_2] = {
        .species = SPECIES_ABYSSMAW,
        .moves = {MOVE_LIQUIDATION, MOVE_JAW_LOCK, MOVE_CRUNCH, MOVE_AQUA_JET},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIDGEOT_2] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_AERIAL_ACE, MOVE_STEEL_WING, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRUMPIG_2] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK, MOVE_PSYBEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TORKOAL_2] = {
        .species = SPECIES_VENTISECT,
        .moves = {MOVE_OVERHEAT, MOVE_SMOKESCREEN, MOVE_PROTECT, MOVE_BUG_BUZZ},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGLER_2] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CACTURNE_2] = {
        .species = SPECIES_VULPITHORN,
        .moves = {MOVE_POWER_WHIP, MOVE_CRUNCH, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELLOSSOM_2] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_SYNTHESIS, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OCTILLERY_2] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HUNTAIL_2] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SURF, MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_EARTHQUAKE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOREBYSS_2] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RELICANTH_2] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_REST, MOVE_STONE_EDGE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OMASTAR_2] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_HYDRO_PUMP, MOVE_RAIN_DANCE, MOVE_ICE_BEAM, MOVE_PROTECT},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KABUTOPS_2] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_SLASH, MOVE_ENDURE, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLIWRATH_2] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_BRICK_BREAK, MOVE_REST, MOVE_X_SCISSOR, MOVE_U_TURN},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCYTHER_2] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_AERIAL_ACE, MOVE_SWORDS_DANCE, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PINSIR_2] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_SWORDS_DANCE, MOVE_ENDURE, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLITOED_2] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLOYSTER_2] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_TOXIC, MOVE_PROTECT, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_1] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_EARTHQUAKE, MOVE_SAND_TOMB, MOVE_DIG, MOVE_BULLDOZE},
        .heldItem = ITEM_SOFT_SAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEDICHAM_1] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_PSYCHIC, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MISDREAVUS_1] = {
        .species = SPECIES_CRYSONER,
        .moves = {MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY, MOVE_METEOR_BEAM, MOVE_ANCIENT_POWER},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FEAROW_1] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_FACADE, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_SHARP_BEAK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRANBULL_1] = {
        .species = SPECIES_WHIMSIWISH,
        .moves = {MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS, MOVE_DISARMING_VOICE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JYNX_1] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_ICE_BEAM, MOVE_AIR_SLASH, MOVE_BODY_PRESS, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSCLOPS_1] = {
        .species = SPECIES_SLUMBERWIGHT,
        .moves = {MOVE_WILL_O_WISP, MOVE_PAIN_SPLIT, MOVE_CONFUSE_RAY, MOVE_POLTERGEIST},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DODRIO_1] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_SLEEP_TALK, MOVE_REST, MOVE_DARK_PULSE, MOVE_SNARL},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_MIME_1] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_PSYCHIC, MOVE_REFLECT, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LANTURN_1] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_SURF, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRELOOM_1] = {
        .species = SPECIES_BAMBUTSU,
        .moves = {MOVE_WOOD_HAMMER, MOVE_CLOSE_COMBAT, MOVE_SEED_BOMB, MOVE_BRICK_BREAK},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FORRETRESS_1] = {
        .species = SPECIES_BULLIONT,
        .moves = {MOVE_ROCK_SLIDE, MOVE_IRON_HEAD, MOVE_X_SCISSOR, MOVE_SMART_STRIKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHISCASH_1] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_REST, MOVE_AQUA_TAIL},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_XATU_1] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_FUTURE_SIGHT, MOVE_PSYCHIC, MOVE_PSYSHOCK, MOVE_PSYBEAM},
        .heldItem = ITEM_SHARP_BEAK,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKARMORY_1] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_IRON_HEAD, MOVE_SMART_STRIKE, MOVE_METAL_CLAW, MOVE_GYRO_BALL},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_1] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_ROCK_SLIDE, MOVE_HEADBUTT, MOVE_IRON_HEAD, MOVE_SMART_STRIKE},
        .heldItem = ITEM_THICK_CLUB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUAGSIRE_1] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_EARTHQUAKE, MOVE_MUD_SLAP, MOVE_AQUA_TAIL, MOVE_LIQUIDATION},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFABLE_1] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_REFLECT, MOVE_AIR_SLASH, MOVE_BODY_PRESS, MOVE_WATER_PULSE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HARIYAMA_1] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK, MOVE_BRICK_BREAK, MOVE_DOUBLE_KICK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_1] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 170, 170, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEWGONG_1] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_ICE_BEAM, MOVE_ICY_WIND, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_NEVER_MELT_ICE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANECTRIC_1] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_MAGNET,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VILEPLUME_1] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_DARK_PULSE, MOVE_SNARL, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VICTREEBEL_1] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SYNTHESIS, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_1] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_THUNDERBOLT, MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_PROTECT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXPLOUD_1] = {
        .species = SPECIES_MONOLYTH,
        .moves = {MOVE_HYPER_VOICE, MOVE_SHADOW_BALL, MOVE_SLEEP_TALK, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIFTRY_1] = {
        .species = SPECIES_VULPITHORN,
        .moves = {MOVE_QUICK_ATTACK, MOVE_POWER_WHIP, MOVE_CRUNCH, MOVE_SEED_BOMB},
        .heldItem = ITEM_MIRACLE_SEED,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 0, 170, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLALIE_1] = {
        .species = SPECIES_CITADICE,
        .moves = {MOVE_ICE_BEAM, MOVE_PROTECT, MOVE_ICICLE_CRASH, MOVE_ICE_SPINNER},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUDICOLO_1] = {
        .species = SPECIES_MARSHESTY,
        .moves = {MOVE_SURF, MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYPNO_1] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_1] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_BODY_SLAM, MOVE_COUNTER, MOVE_ROCK_TOMB, MOVE_HEADBUTT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RHYDON_1] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_STONE_EDGE, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALAKAZAM_1] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_1] = {
        .species = SPECIES_VENTISECT,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_SHADOW_BALL, MOVE_SMOKESCREEN},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KANGASKHAN_1] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_BRICK_BREAK, MOVE_X_SCISSOR, MOVE_U_TURN, MOVE_BUG_BITE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTABUZZ_1] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_BRICK_BREAK, MOVE_WILD_CHARGE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_1] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_EARTHQUAKE, MOVE_FACADE, MOVE_HEAD_SMASH, MOVE_STONE_EDGE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_1] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_HEADBUTT, MOVE_ICE_PUNCH, MOVE_BODY_SLAM, MOVE_TACKLE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_1] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_PSYCHIC, MOVE_AMNESIA, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILTANK_1] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_FACADE, MOVE_COUNTER, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALTARIA_1] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_AERIAL_ACE, MOVE_BODY_SLAM, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOQUEEN_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_DOUBLE_KICK, MOVE_BODY_SLAM, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOKING_1] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_DOUBLE_KICK, MOVE_BODY_SLAM, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGMAR_1] = {
        .species = SPECIES_SMOULDUST,
        .moves = {MOVE_FLAMETHROWER, MOVE_SMOKESCREEN, MOVE_HYPER_BEAM, MOVE_HYPER_VOICE},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRADILY_1] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF, MOVE_MEGA_DRAIN},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMALDO_1] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SLASH, MOVE_AERIAL_ACE, MOVE_PROTECT, MOVE_X_SCISSOR},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLDUCK_1] = {
        .species = SPECIES_SANDGLASSEL,
        .moves = {MOVE_DIG, MOVE_LIGHT_SCREEN, MOVE_EARTH_POWER, MOVE_MUD_BOMB},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_1] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FLAMETHROWER, MOVE_QUICK_ATTACK, MOVE_PROTECT, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_CHARCOAL,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_1] = {
        .species = SPECIES_TOXIQUE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BODY_SLAM, MOVE_SLUDGE_WAVE, MOVE_HYPER_VOICE},
        .heldItem = ITEM_POISON_BARB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_1] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_CONFUSE_RAY, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK, MOVE_SNARL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 170, 170, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMPHAROS_1] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_MAGNET,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCIZOR_1] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_METAL_CLAW, MOVE_IRON_HEAD, MOVE_X_SCISSOR, MOVE_SMART_STRIKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HERACROSS_1] = {
        .species = SPECIES_DOJOYAMA,
        .moves = {MOVE_BRICK_BREAK, MOVE_ROCK_TOMB, MOVE_CLOSE_COMBAT, MOVE_EARTHQUAKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_1] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_CRUNCH, MOVE_COUNTER, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDOOM_1] = {
        .species = SPECIES_CINDACOTTA,
        .moves = {MOVE_FLAMETHROWER, MOVE_SHADOW_BALL, MOVE_WILL_O_WISP, MOVE_MOONBLAST},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONPHAN_1] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_EARTHQUAKE, MOVE_REST, MOVE_DIG, MOVE_BULLDOZE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLAYDOL_1] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DIG, MOVE_BULLDOZE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILORD_1] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_SURF, MOVE_ICY_WIND, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_1] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_FLAMETHROWER, MOVE_WILL_O_WISP, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_1] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_ROCK_SLIDE, MOVE_COUNTER, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHUCKLE_1] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_ROLLOUT, MOVE_SLEEP_TALK, MOVE_REST, MOVE_STONE_EDGE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STEELIX_1] = {
        .species = SPECIES_ORTHAUGER,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_ROAR, MOVE_DRILL_RUN},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TENTACRUEL_1] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_ICY_WIND, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AERODACTYL_1] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_AERIAL_ACE, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON2_1] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_HYPER_VOICE, MOVE_ROUND, MOVE_SWIFT, MOVE_WEATHER_BALL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_1] = {
        .species = SPECIES_DELIRIELLE,
        .moves = {MOVE_DREAM_EATER, MOVE_REFLECT, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 170, 0, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_1] = {
        .species = SPECIES_CHLORAFLORA,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_SYNTHESIS, MOVE_LIGHT_SCREEN},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_1] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_THUNDER_WAVE, MOVE_SNARL},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLYGON_1] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_EARTHQUAKE, MOVE_FACADE, MOVE_DRAGON_CLAW, MOVE_DIG},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENUSAUR_1] = {
        .species = SPECIES_DROSURGE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SUNNY_DAY, MOVE_SYNTHESIS, MOVE_DISCHARGE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VAPOREON_1] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 0, 170, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JOLTEON_1] = {
        .species = SPECIES_QUILLOSSUS,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_PROTECT, MOVE_WILD_CHARGE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAREON_1] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_FLAMETHROWER, MOVE_SAND_ATTACK, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEGANIUM_1] = {
        .species = SPECIES_CHLORAFLORA,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_LIGHT_SCREEN, MOVE_SYNTHESIS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESPEON_1] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 170, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UMBREON_1] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_CONFUSE_RAY, MOVE_FEINT_ATTACK, MOVE_FOUL_PLAY, MOVE_SNARL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLASTOISE_1] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_BITE, MOVE_GUNK_SHOT, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERALIGATR_1] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_SURF, MOVE_RAIN_DANCE, MOVE_STEAM_ERUPTION, MOVE_LAVA_PLUME},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 0, 170, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AGGRON_1] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROAR, MOVE_STONE_EDGE, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLAZIKEN_1] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_FLAMETHROWER, MOVE_SUNNY_DAY, MOVE_STEAM_ERUPTION, MOVE_LAVA_PLUME},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WALREIN_1] = {
        .species = SPECIES_BOREALISK,
        .moves = {MOVE_BLIZZARD, MOVE_PROTECT, MOVE_BRINE, MOVE_AURORA_BEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCEPTILE_1] = {
        .species = SPECIES_MARSHESTY,
        .moves = {MOVE_LEECH_SEED, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARIZARD_1] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_FIRE_BLAST, MOVE_SUNNY_DAY, MOVE_HYPER_VOICE, MOVE_ROUND},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_1] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_FIRE_BLAST, MOVE_SUNNY_DAY, MOVE_SMOKESCREEN, MOVE_PSYCHIC},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_1] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_SURF, MOVE_STEEL_BEAM, MOVE_FLASH_CANNON, MOVE_MIRROR_SHOT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROBAT_1] = {
        .species = SPECIES_CRYOBRA,
        .moves = {MOVE_BITE, MOVE_GUNK_SHOT, MOVE_ICICLE_CRASH, MOVE_ICE_SPINNER},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWAMPERT_1] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_EARTHQUAKE, MOVE_REST, MOVE_AQUA_TAIL, MOVE_LIQUIDATION},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GYARADOS_1] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_BITE, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_1] = {
        .species = SPECIES_TOXIQUE,
        .moves = {MOVE_FACADE, MOVE_SHADOW_BALL, MOVE_SLUDGE_WAVE, MOVE_HYPER_VOICE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGDRA_1] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL, MOVE_LIQUIDATION, MOVE_DRAGON_CLAW},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLISSEY_1] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_HYPER_VOICE, MOVE_ROUND, MOVE_SWIFT, MOVE_WEATHER_BALL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILOTIC_1] = {
        .species = SPECIES_BOREALISK,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICY_WIND, MOVE_BRINE, MOVE_AURORA_BEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_1] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_1] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_ROCK_SLIDE, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_1] = {
        .species = SPECIES_MNEMONARCH,
        .moves = {MOVE_LIGHT_SCREEN, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLAKING_1] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_2] = {
        .species = SPECIES_VELVENOM,
        .moves = {MOVE_AERIAL_ACE, MOVE_GUNK_SHOT, MOVE_X_SCISSOR, MOVE_POISON_JAB},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEDICHAM_2] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_ENDURE, MOVE_PSYCHIC, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_2] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_IRON_HEAD, MOVE_SMART_STRIKE},
        .heldItem = ITEM_THICK_CLUB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUAGSIRE_2] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_EARTHQUAKE, MOVE_AQUA_TAIL, MOVE_LIQUIDATION, MOVE_DIG},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MISDREAVUS_2] = {
        .species = SPECIES_CRYSONER,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_METEOR_BEAM, MOVE_SHADOW_BALL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FEAROW_2] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE, MOVE_DUAL_WINGBEAT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRANBULL_2] = {
        .species = SPECIES_WHIMSIWISH,
        .moves = {MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS, MOVE_DISARMING_VOICE},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 252, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JYNX_2] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_PROTECT, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_SILVER_WIND},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSCLOPS_2] = {
        .species = SPECIES_SLUMBERWIGHT,
        .moves = {MOVE_CONFUSE_RAY, MOVE_PROTECT, MOVE_POLTERGEIST, MOVE_SHADOW_CLAW},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DODRIO_2] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_FEINT_ATTACK, MOVE_PROTECT, MOVE_DARK_PULSE, MOVE_SNARL},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_MIME_2] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_PSYCHIC, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_SILVER_WIND},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LANTURN_2] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_ENDURE, MOVE_SURF, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRELOOM_2] = {
        .species = SPECIES_BAMBUTSU,
        .moves = {MOVE_WOOD_HAMMER, MOVE_CLOSE_COMBAT, MOVE_SEED_BOMB, MOVE_BRICK_BREAK},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FORRETRESS_2] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_EARTHQUAKE, MOVE_PROTECT, MOVE_IRON_HEAD, MOVE_X_SCISSOR},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKARMORY_2] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_ROAR, MOVE_IRON_HEAD, MOVE_SMART_STRIKE, MOVE_METAL_CLAW},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHISCASH_2] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_AQUA_TAIL, MOVE_LIQUIDATION},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_XATU_2] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_AIR_SLASH, MOVE_WATER_PULSE, MOVE_SHOCK_WAVE, MOVE_SWIFT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFABLE_2] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB, MOVE_VENOSHOCK, MOVE_CLEAR_SMOG},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HARIYAMA_2] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_2] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_THUNDERBOLT, MOVE_ENDURE, MOVE_AGILITY, MOVE_STEEL_BEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEWGONG_2] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_ENCORE, MOVE_DISABLE, MOVE_SNARL, MOVE_FOUL_PLAY},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANECTRIC_2] = {
        .species = SPECIES_UMBRAVOLT,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_DISCHARGE, MOVE_DARK_PULSE},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VILEPLUME_2] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_INGRAIN, MOVE_GIGA_DRAIN, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VICTREEBEL_2] = {
        .species = SPECIES_VENTISECT,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_BUG_BUZZ, MOVE_LAVA_PLUME},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_2] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXPLOUD_2] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_HYPER_VOICE, MOVE_ROUND},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIFTRY_2] = {
        .species = SPECIES_VULPITHORN,
        .moves = {MOVE_LEECH_SEED, MOVE_REST, MOVE_POWER_WHIP, MOVE_CRUNCH},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLALIE_2] = {
        .species = SPECIES_SMOGRE,
        .moves = {MOVE_ENDURE, MOVE_BODY_SLAM, MOVE_ICY_WIND, MOVE_GUNK_SHOT},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUDICOLO_2] = {
        .species = SPECIES_MARSHESTY,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYPNO_2] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_PSYCHIC, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_2] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_SUBSTITUTE, MOVE_REST, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RHYDON_2] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_ROCK_THROW},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALAKAZAM_2] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_AURORA_BEAM, MOVE_ICY_WIND},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_2] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KANGASKHAN_2] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SHADOW_BALL, MOVE_REST, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTABUZZ_2] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_2] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_REST, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_2] = {
        .species = SPECIES_ETOUFFAERIE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_CALM_MIND, MOVE_MOONBLAST},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_2] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILTANK_2] = {
        .species = SPECIES_FORSAKNIT,
        .moves = {MOVE_SHADOW_BALL, MOVE_THUNDER_WAVE, MOVE_HYPER_VOICE, MOVE_NIGHT_SHADE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALTARIA_2] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_AIR_SLASH, MOVE_BODY_PRESS, MOVE_WATER_PULSE, MOVE_CHILLING_WATER},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOQUEEN_2] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_IRON_HEAD, MOVE_SMART_STRIKE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOKING_2] = {
        .species = SPECIES_YOGAMINGO,
        .moves = {MOVE_SHADOW_BALL, MOVE_BRICK_BREAK, MOVE_FOCUS_BLAST, MOVE_VACUUM_WAVE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGMAR_2] = {
        .species = SPECIES_SMOULDUST,
        .moves = {MOVE_FIRE_BLAST, MOVE_SMOKESCREEN, MOVE_HYPER_BEAM, MOVE_HYPER_VOICE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRADILY_2] = {
        .species = SPECIES_MONOLYTH,
        .moves = {MOVE_ANCIENT_POWER, MOVE_METEOR_BEAM, MOVE_ROCK_THROW, MOVE_PSYCHIC},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMALDO_2] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_BRICK_BREAK, MOVE_KNOCK_OFF, MOVE_X_SCISSOR, MOVE_U_TURN},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLDUCK_2] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_SURF, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE, MOVE_WATER_GUN},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_2] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_FIRE_BLAST, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH, MOVE_FIRE_FANG},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_2] = {
        .species = SPECIES_VELVENOM,
        .moves = {MOVE_REST, MOVE_SLUDGE_BOMB, MOVE_GUNK_SHOT, MOVE_X_SCISSOR},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_2] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_FOUL_PLAY},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMPHAROS_2] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCIZOR_2] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_IRON_HEAD, MOVE_X_SCISSOR, MOVE_SMART_STRIKE, MOVE_BUG_BITE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HERACROSS_2] = {
        .species = SPECIES_DOJOYAMA,
        .moves = {MOVE_EARTHQUAKE, MOVE_BULK_UP, MOVE_CLOSE_COMBAT, MOVE_BRICK_BREAK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_2] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_COUNTER, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDOOM_2] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_FIRE_BLAST, MOVE_CRUNCH, MOVE_REST, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONPHAN_2] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_ENDURE, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_DIG},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLAYDOL_2] = {
        .species = SPECIES_SANDGLASSEL,
        .moves = {MOVE_PSYCHIC, MOVE_EARTH_POWER, MOVE_MUD_BOMB, MOVE_MUD_SHOT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILORD_2] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_REST, MOVE_AMNESIA, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_2] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_BODY_SLAM, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF, MOVE_MEGA_DRAIN},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_2] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_BULK_UP, MOVE_REST, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHUCKLE_2] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_SANDSTORM, MOVE_STONE_EDGE, MOVE_ROCK_SLIDE, MOVE_ROCK_THROW},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STEELIX_2] = {
        .species = SPECIES_ORTHAUGER,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRILL_RUN, MOVE_IRON_HEAD, MOVE_DIG},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TENTACRUEL_2] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AERODACTYL_2] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_AERIAL_ACE, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON2_2] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_HYPER_VOICE, MOVE_ROUND},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_2] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_REST, MOVE_FUTURE_SIGHT},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_2] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_REST, MOVE_FUTURE_SIGHT, MOVE_PSYCHIC, MOVE_PSYSHOCK},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_2] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_HYDRO_PUMP, MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_HYPER_VOICE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLYGON_2] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG, MOVE_DRAGON_TAIL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENUSAUR_2] = {
        .species = SPECIES_MARSHESTY,
        .moves = {MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_LIGHT_SCREEN, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VAPOREON_2] = {
        .species = SPECIES_SMOGRE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_SHADOW_BALL},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JOLTEON_2] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_DIG, MOVE_DOUBLE_KICK, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAREON_2] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_SHADOW_BALL, MOVE_DARK_PULSE, MOVE_SNARL, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEGANIUM_2] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_LEECH_SEED, MOVE_SUBSTITUTE, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESPEON_2] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UMBREON_2] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK, MOVE_SNARL, MOVE_ASTONISH},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLASTOISE_2] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_BRICK_BREAK, MOVE_X_SCISSOR, MOVE_U_TURN, MOVE_BUG_BITE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERALIGATR_2] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_SURF, MOVE_BRICK_BREAK, MOVE_STEAM_ERUPTION, MOVE_LAVA_PLUME},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 0, 170, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AGGRON_2] = {
        .species = SPECIES_ORTHAUGER,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DRILL_RUN, MOVE_IRON_HEAD},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLAZIKEN_2] = {
        .species = SPECIES_KINETRIC,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_BRICK_BREAK, MOVE_HIGH_JUMP_KICK, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WALREIN_2] = {
        .species = SPECIES_BOREALISK,
        .moves = {MOVE_ICE_BEAM, MOVE_BRINE, MOVE_AURORA_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCEPTILE_2] = {
        .species = SPECIES_BAMBUTSU,
        .moves = {MOVE_LEAF_BLADE, MOVE_THUNDER_PUNCH, MOVE_WOOD_HAMMER, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARIZARD_2] = {
        .species = SPECIES_VELVENOM,
        .moves = {MOVE_AERIAL_ACE, MOVE_GUNK_SHOT, MOVE_X_SCISSOR, MOVE_POISON_JAB},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_2] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_LAVA_PLUME, MOVE_FOCUS_BLAST, MOVE_WILL_O_WISP},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_2] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROBAT_2] = {
        .species = SPECIES_CRYOBRA,
        .moves = {MOVE_TOXIC, MOVE_GUNK_SHOT, MOVE_ICICLE_CRASH, MOVE_ICE_SPINNER},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWAMPERT_2] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_AQUA_TAIL, MOVE_LIQUIDATION},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GYARADOS_2] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_HYDRO_PUMP, MOVE_THUNDERBOLT, MOVE_FIRE_BLAST, MOVE_BLIZZARD},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_2] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_REST, MOVE_IRON_HEAD},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGDRA_2] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_REST, MOVE_DRAGON_RUSH},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLISSEY_2] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_SUBSTITUTE, MOVE_HYPER_VOICE, MOVE_ROUND, MOVE_SWIFT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILOTIC_2] = {
        .species = SPECIES_BOREALISK,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BRINE, MOVE_AURORA_BEAM},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_2] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FIRE_BLAST, MOVE_CRUNCH, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_2] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_CRUNCH, MOVE_PROTECT, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_2] = {
        .species = SPECIES_MNEMONARCH,
        .moves = {MOVE_EARTHQUAKE, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 170, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLAKING_2] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_3] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GUNK_SHOT, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEDICHAM_3] = {
        .species = SPECIES_BURRUMBLE,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MISDREAVUS_3] = {
        .species = SPECIES_CRYSONER,
        .moves = {MOVE_CONFUSE_RAY, MOVE_METEOR_BEAM, MOVE_SHADOW_BALL, MOVE_ANCIENT_POWER},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FEAROW_3] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_STEEL_WING, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRANBULL_3] = {
        .species = SPECIES_WHIMSIWISH,
        .moves = {MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS, MOVE_DISARMING_VOICE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JYNX_3] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_SUBSTITUTE, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_SILVER_WIND},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSCLOPS_3] = {
        .species = SPECIES_SLUMBERWIGHT,
        .moves = {MOVE_SHADOW_BALL, MOVE_POLTERGEIST, MOVE_SHADOW_CLAW, MOVE_SHADOW_SNEAK},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DODRIO_3] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_FEINT_ATTACK, MOVE_DARK_PULSE, MOVE_SNARL, MOVE_PSYCHIC},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_MIME_3] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_TRICK, MOVE_PSYCHIC, MOVE_DARK_PULSE, MOVE_SNARL},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LANTURN_3] = {
        .species = SPECIES_LANTIDE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_THUNDER, MOVE_CONFUSE_RAY, MOVE_SHADOW_BALL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRELOOM_3] = {
        .species = SPECIES_BAMBUTSU,
        .moves = {MOVE_WOOD_HAMMER, MOVE_CLOSE_COMBAT, MOVE_SEED_BOMB, MOVE_BRICK_BREAK},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FORRETRESS_3] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_HEAD, MOVE_X_SCISSOR, MOVE_SMART_STRIKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 0, 170, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHISCASH_3] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SLEEP_TALK, MOVE_REST, MOVE_SURF, MOVE_EARTHQUAKE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_XATU_3] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK, MOVE_PSYBEAM},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKARMORY_3] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_REST, MOVE_IRON_HEAD, MOVE_SMART_STRIKE, MOVE_METAL_CLAW},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_3] = {
        .species = SPECIES_CREASCYTHE,
        .moves = {MOVE_SWORDS_DANCE, MOVE_BRICK_BREAK, MOVE_X_SCISSOR, MOVE_U_TURN},
        .heldItem = ITEM_THICK_CLUB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUAGSIRE_3] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_EARTHQUAKE, MOVE_AQUA_TAIL, MOVE_LIQUIDATION, MOVE_DIG},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFABLE_3] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_FLAMETHROWER, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HARIYAMA_3] = {
        .species = SPECIES_DOJOYAMA,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CLOSE_COMBAT, MOVE_BRICK_BREAK},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_3] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEWGONG_3] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SLEEP_TALK, MOVE_REST, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANECTRIC_3] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_IRON_TAIL, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VILEPLUME_3] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_STUN_SPORE, MOVE_GIGA_DRAIN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VICTREEBEL_3] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_STUN_SPORE, MOVE_GIGA_DRAIN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_3] = {
        .species = SPECIES_QUILLOSSUS,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_ENDURE, MOVE_WILD_CHARGE},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXPLOUD_3] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_ICE_BEAM, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB, MOVE_VENOSHOCK},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIFTRY_3] = {
        .species = SPECIES_VULPITHORN,
        .moves = {MOVE_POWER_WHIP, MOVE_CRUNCH, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLALIE_3] = {
        .species = SPECIES_SMOGRE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_SHADOW_BALL, MOVE_GUNK_SHOT},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUDICOLO_3] = {
        .species = SPECIES_MARSHESTY,
        .moves = {MOVE_LEECH_SEED, MOVE_RAIN_DANCE, MOVE_GIGA_DRAIN, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYPNO_3] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_3] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_EARTHQUAKE, MOVE_FLAMETHROWER, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RHYDON_3] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_STONE_EDGE, MOVE_ROCK_SLIDE, MOVE_ROCK_THROW},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALAKAZAM_3] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_TRICK, MOVE_PSYCHIC, MOVE_DARK_PULSE, MOVE_SNARL},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_3] = {
        .species = SPECIES_TOXIQUE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_SLUDGE_WAVE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KANGASKHAN_3] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_ENDURE, MOVE_THUNDERBOLT, MOVE_EARTHQUAKE, MOVE_HEAD_SMASH},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTABUZZ_3] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_3] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_EARTHQUAKE, MOVE_FLAMETHROWER, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_3] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_BRINE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 252, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_3] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_PSYCHIC, MOVE_SURF, MOVE_ICE_BEAM, MOVE_BRINE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 170, 170, 0, 170, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILTANK_3] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_ENDURE, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALTARIA_3] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_AERIAL_ACE, MOVE_AIR_SLASH, MOVE_BODY_PRESS, MOVE_WATER_PULSE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOQUEEN_3] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOKING_3] = {
        .species = SPECIES_ETOUFFAERIE,
        .moves = {MOVE_FIRE_BLAST, MOVE_BLIZZARD, MOVE_SURF, MOVE_MOONBLAST},
        .heldItem = ITEM_LEPPA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGMAR_3] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_IRON_TAIL, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH, MOVE_THUNDER_FANG},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRADILY_3] = {
        .species = SPECIES_GALESYCAM,
        .moves = {MOVE_SUBSTITUTE, MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_AIR_SLASH},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 0, 170, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMALDO_3] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_ROCK_THROW},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLDUCK_3] = {
        .species = SPECIES_CITADICE,
        .moves = {MOVE_BLIZZARD, MOVE_PROTECT, MOVE_ICICLE_CRASH, MOVE_ICE_SPINNER},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_3] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_OVERHEAT, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH, MOVE_FIRE_FANG},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 170, 170, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_3] = {
        .species = SPECIES_TOXIQUE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER, MOVE_SLUDGE_WAVE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_3] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMPHAROS_3] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_IRON_TAIL, MOVE_BRICK_BREAK, MOVE_WILD_CHARGE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCIZOR_3] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_ENDURE, MOVE_IRON_HEAD, MOVE_X_SCISSOR, MOVE_SMART_STRIKE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HERACROSS_3] = {
        .species = SPECIES_DOJOYAMA,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_BRICK_BREAK, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_3] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_CRUNCH, MOVE_BODY_SLAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 170, 170, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDOOM_3] = {
        .species = SPECIES_CINDACOTTA,
        .moves = {MOVE_OVERHEAT, MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONPHAN_3] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DIG, MOVE_BULLDOZE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLAYDOL_3] = {
        .species = SPECIES_SANDGLASSEL,
        .moves = {MOVE_PSYCHIC, MOVE_EARTH_POWER, MOVE_MUD_BOMB, MOVE_MUD_SHOT},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILORD_3] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_HYDRO_PUMP, MOVE_REST, MOVE_BRINE, MOVE_WATER_PULSE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_3] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FIRE_BLAST, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG, MOVE_FLAME_WHEEL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_3] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHUCKLE_3] = {
        .species = SPECIES_MONOLYTH,
        .moves = {MOVE_SUBSTITUTE, MOVE_METEOR_BEAM, MOVE_ANCIENT_POWER, MOVE_ROCK_THROW},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STEELIX_3] = {
        .species = SPECIES_ORTHAUGER,
        .moves = {MOVE_EARTHQUAKE, MOVE_BODY_SLAM, MOVE_ROCK_SLIDE, MOVE_DRILL_RUN},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TENTACRUEL_3] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_BRINE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 170, 170, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AERODACTYL_3] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_FIRE_BLAST, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON2_3] = {
        .species = SPECIES_FORSAKNIT,
        .moves = {MOVE_THUNDER_WAVE, MOVE_RECOVER, MOVE_HYPER_VOICE, MOVE_SHADOW_BALL},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_3] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK, MOVE_PSYBEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_3] = {
        .species = SPECIES_DROSURGE,
        .moves = {MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_DISCHARGE, MOVE_SHOCK_WAVE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_3] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_SURF, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_STEEL_BEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLYGON_3] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG, MOVE_DRAGON_TAIL},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENUSAUR_3] = {
        .species = SPECIES_GALVANOX,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BELCH, MOVE_DISCHARGE, MOVE_SLUDGE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VAPOREON_3] = {
        .species = SPECIES_SMOGRE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_ACID_ARMOR, MOVE_GUNK_SHOT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JOLTEON_3] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_AGILITY, MOVE_WILD_CHARGE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAREON_3] = {
        .species = SPECIES_VENTISECT,
        .moves = {MOVE_SHADOW_BALL, MOVE_ENDURE, MOVE_OVERHEAT, MOVE_BUG_BUZZ},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEGANIUM_3] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_ENDURE, MOVE_GIGA_DRAIN, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESPEON_3] = {
        .species = SPECIES_PSYNAPSE,
        .moves = {MOVE_PSYCHIC, MOVE_REFLECT, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UMBREON_3] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_SHADOW_BALL, MOVE_FOUL_PLAY, MOVE_FEINT_ATTACK, MOVE_SNARL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLASTOISE_3] = {
        .species = SPECIES_SMOGRE,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_GUNK_SHOT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERALIGATR_3] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_STEAM_ERUPTION},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AGGRON_3] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_SURF, MOVE_BLIZZARD, MOVE_ICE_SPINNER, MOVE_IRON_HEAD},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLAZIKEN_3] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_OVERHEAT, MOVE_EARTHQUAKE, MOVE_ENDURE, MOVE_STEAM_ERUPTION},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WALREIN_3] = {
        .species = SPECIES_BOREALISK,
        .moves = {MOVE_SURF, MOVE_BRINE, MOVE_AURORA_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCEPTILE_3] = {
        .species = SPECIES_BAMBUTSU,
        .moves = {MOVE_LEAF_BLADE, MOVE_AERIAL_ACE, MOVE_WOOD_HAMMER, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARIZARD_3] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_DRAGON_CLAW, MOVE_BITE, MOVE_BRICK_BREAK, MOVE_WILD_CHARGE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_3] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_LAVA_PLUME, MOVE_FOCUS_BLAST, MOVE_WILL_O_WISP},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_3] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_SNARL, MOVE_FOUL_PLAY},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROBAT_3] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_AIR_CUTTER, MOVE_SHADOW_BALL, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWAMPERT_3] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_AQUA_TAIL},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GYARADOS_3] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_SURF, MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_3] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGDRA_3] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_ENDURE, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL, MOVE_LIQUIDATION},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLISSEY_3] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_FIRE_BLAST, MOVE_BLIZZARD, MOVE_HYPER_VOICE, MOVE_ROUND},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILOTIC_3] = {
        .species = SPECIES_BOREALISK,
        .moves = {MOVE_SURF, MOVE_BLIZZARD, MOVE_BRINE, MOVE_AURORA_BEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_3] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_OVERHEAT, MOVE_CRUNCH, MOVE_AERIAL_ACE, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_3] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_ENDURE, MOVE_DRAGON_RUSH},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_3] = {
        .species = SPECIES_MNEMONARCH,
        .moves = {MOVE_EARTHQUAKE, MOVE_REST, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLAKING_3] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_4] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEDICHAM_4] = {
        .species = SPECIES_LOXOCALL,
        .moves = {MOVE_PSYCHIC, MOVE_ROCK_SLIDE, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MISDREAVUS_4] = {
        .species = SPECIES_CRYSONER,
        .moves = {MOVE_DESTINY_BOND, MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_THUNDERBOLT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FEAROW_4] = {
        .species = SPECIES_POSSHELL,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRANBULL_4] = {
        .species = SPECIES_WHIMSIWISH,
        .moves = {MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAINING_KISS},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JYNX_4] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_AURORA_BEAM, MOVE_ICY_WIND},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSCLOPS_4] = {
        .species = SPECIES_SLUMBERWIGHT,
        .moves = {MOVE_SHADOW_BALL, MOVE_REST, MOVE_POLTERGEIST, MOVE_SHADOW_CLAW},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DODRIO_4] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_ENDURE, MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_MIME_4] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LANTURN_4] = {
        .species = SPECIES_LANTIDE,
        .moves = {MOVE_SURF, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_CONFUSE_RAY},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRELOOM_4] = {
        .species = SPECIES_BAMBUTSU,
        .moves = {MOVE_WOOD_HAMMER, MOVE_CLOSE_COMBAT, MOVE_SEED_BOMB, MOVE_BRICK_BREAK},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FORRETRESS_4] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_IRON_HEAD, MOVE_X_SCISSOR},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHISCASH_4] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_AQUA_TAIL},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_XATU_4] = {
        .species = SPECIES_MASQUILE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKARMORY_4] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_ROCK_SLIDE, MOVE_IRON_HEAD, MOVE_SMART_STRIKE, MOVE_METAL_CLAW},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_4] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_HEAD_SMASH, MOVE_STONE_EDGE},
        .heldItem = ITEM_THICK_CLUB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUAGSIRE_4] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_AQUA_TAIL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 0, 170, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFABLE_4] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HARIYAMA_4] = {
        .species = SPECIES_DOJOYAMA,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CLOSE_COMBAT, MOVE_BRICK_BREAK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_4] = {
        .species = SPECIES_QUILLOSSUS,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_PROTECT, MOVE_WILD_CHARGE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEWGONG_4] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_SIGNAL_BEAM, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANECTRIC_4] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_CRUNCH, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VILEPLUME_4] = {
        .species = SPECIES_ETOUFFAERIE,
        .moves = {MOVE_SCALD, MOVE_MOONBLAST, MOVE_SLUDGE_BOMB, MOVE_CALM_MIND},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VICTREEBEL_4] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SYNTHESIS, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_4] = {
        .species = SPECIES_BRISTORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE, MOVE_SPARK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXPLOUD_4] = {
        .species = SPECIES_SMOULDUST,
        .moves = {MOVE_SHADOW_BALL, MOVE_OVERHEAT, MOVE_HYPER_BEAM, MOVE_HYPER_VOICE},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIFTRY_4] = {
        .species = SPECIES_VULPITHORN,
        .moves = {MOVE_POWER_WHIP, MOVE_CRUNCH, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLALIE_4] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_ICE_BEAM, MOVE_SHADOW_BALL, MOVE_AURORA_BEAM, MOVE_ICY_WIND},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUDICOLO_4] = {
        .species = SPECIES_MARSHESTY,
        .moves = {MOVE_LEECH_SEED, MOVE_RAIN_DANCE, MOVE_BUBBLE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYPNO_4] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_4] = {
        .species = SPECIES_TEMPERION,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_IRON_HEAD, MOVE_SMART_STRIKE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RHYDON_4] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_ROCK_THROW},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALAKAZAM_4] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CLOSE_COMBAT},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_4] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_SLUDGE_WAVE, MOVE_VENOSHOCK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KANGASKHAN_4] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_AERIAL_ACE, MOVE_SHADOW_BALL, MOVE_AIR_SLASH, MOVE_BODY_PRESS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTABUZZ_4] = {
        .species = SPECIES_THRALLETHYST,
        .moves = {MOVE_THUNDERBOLT, MOVE_PSYCHIC, MOVE_METEOR_BEAM, MOVE_SHADOW_BALL},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_4] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_THUNDERBOLT, MOVE_SURF, MOVE_STEEL_BEAM, MOVE_FLASH_CANNON},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_4] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_PSYCHIC, MOVE_SURF, MOVE_ICE_BEAM, MOVE_BRINE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 252, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_4] = {
        .species = SPECIES_AQUAPIR,
        .moves = {MOVE_PSYCHIC, MOVE_SURF, MOVE_ICE_BEAM, MOVE_BRINE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILTANK_4] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALTARIA_4] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_ICE_BEAM, MOVE_AIR_SLASH, MOVE_BODY_PRESS, MOVE_WATER_PULSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOQUEEN_4] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_SLUDGE_WAVE, MOVE_VENOSHOCK},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOKING_4] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GUNK_SHOT, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGMAR_4] = {
        .species = SPECIES_HEARTHARE,
        .moves = {MOVE_FLAMETHROWER, MOVE_PSYCHIC, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRADILY_4] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_INGRAIN, MOVE_GIGA_DRAIN, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMALDO_4] = {
        .species = SPECIES_BASALTRUM,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_ROCK_THROW},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLDUCK_4] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_AERIAL_ACE, MOVE_AIR_SLASH},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_4] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_OVERHEAT, MOVE_FLARE_BLITZ, MOVE_FIRE_PUNCH, MOVE_FIRE_FANG},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_4] = {
        .species = SPECIES_VENTISECT,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GIGA_DRAIN, MOVE_BUG_BUZZ, MOVE_LAVA_PLUME},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_4] = {
        .species = SPECIES_RATAPULT,
        .moves = {MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_CLOSE_COMBAT, MOVE_JUMP_KICK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMPHAROS_4] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_THUNDER_WAVE, MOVE_REFLECT, MOVE_SNARL, MOVE_FOUL_PLAY},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCIZOR_4] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_IRON_HEAD, MOVE_X_SCISSOR, MOVE_SMART_STRIKE, MOVE_BUG_BITE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HERACROSS_4] = {
        .species = SPECIES_BASTIBEETLE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_ENDURE, MOVE_X_SCISSOR},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_4] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDOOM_4] = {
        .species = SPECIES_CINDACOTTA,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONPHAN_4] = {
        .species = SPECIES_FALLOWARK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DIG, MOVE_BULLDOZE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLAYDOL_4] = {
        .species = SPECIES_SANDGLASSEL,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_EARTH_POWER, MOVE_MUD_BOMB},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILORD_4] = {
        .species = SPECIES_SKIMURAI,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_LIQUIDATION, MOVE_X_SCISSOR},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_4] = {
        .species = SPECIES_SLUMBERWIGHT,
        .moves = {MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_POLTERGEIST, MOVE_SHADOW_CLAW},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_4] = {
        .species = SPECIES_PYROSCALE,
        .moves = {MOVE_EARTHQUAKE, MOVE_FLAMETHROWER, MOVE_ROCK_SLIDE, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHUCKLE_4] = {
        .species = SPECIES_MONOLYTH,
        .moves = {MOVE_REST, MOVE_METEOR_BEAM, MOVE_ANCIENT_POWER, MOVE_ROCK_THROW},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STEELIX_4] = {
        .species = SPECIES_ORTHAUGER,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRILL_RUN, MOVE_IRON_HEAD, MOVE_DIG},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TENTACRUEL_4] = {
        .species = SPECIES_NAUTALISK,
        .moves = {MOVE_HYDRO_PUMP, MOVE_SLUDGE_BOMB, MOVE_ICE_BEAM, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 170, 170, 0, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AERODACTYL_4] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_BITE, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON2_4] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_HYPER_VOICE, MOVE_ROUND},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_4] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_4] = {
        .species = SPECIES_DELIRIELLE,
        .moves = {MOVE_PSYCHIC, MOVE_SLUDGE_BOMB, MOVE_SLUDGE_WAVE, MOVE_PSYSHOCK},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_4] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_AURORA_BEAM, MOVE_ICY_WIND},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLYGON_4] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG, MOVE_DRAGON_TAIL},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENUSAUR_4] = {
        .species = SPECIES_DROSURGE,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SLUDGE_BOMB, MOVE_SUNNY_DAY, MOVE_DISCHARGE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 0, 170, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VAPOREON_4] = {
        .species = SPECIES_SMOGRE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_ACID_ARMOR, MOVE_REST},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 0, 170, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JOLTEON_4] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_BITE, MOVE_WILD_CHARGE},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAREON_4] = {
        .species = SPECIES_CINDACOTTA,
        .moves = {MOVE_OVERHEAT, MOVE_SUNNY_DAY, MOVE_SHADOW_BALL, MOVE_MOONBLAST},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEGANIUM_4] = {
        .species = SPECIES_CANOPOTH,
        .moves = {MOVE_GIGA_DRAIN, MOVE_BODY_SLAM, MOVE_SEED_BOMB, MOVE_MAGICAL_LEAF},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESPEON_4] = {
        .species = SPECIES_DELIRIELLE,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UMBREON_4] = {
        .species = SPECIES_PUPPETRICK,
        .moves = {MOVE_CONFUSE_RAY, MOVE_FEINT_ATTACK, MOVE_FOUL_PLAY, MOVE_SNARL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLASTOISE_4] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_STEEL_BEAM, MOVE_FLASH_CANNON},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERALIGATR_4] = {
        .species = SPECIES_PARASOLUS,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_AERIAL_ACE, MOVE_AIR_SLASH},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AGGRON_4] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_STONE_EDGE, MOVE_WILD_CHARGE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLAZIKEN_4] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_OVERHEAT, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_STEAM_ERUPTION},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WALREIN_4] = {
        .species = SPECIES_BOREALISK,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BRINE, MOVE_AURORA_BEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCEPTILE_4] = {
        .species = SPECIES_VULPITHORN,
        .moves = {MOVE_LEAF_BLADE, MOVE_CRUNCH, MOVE_POWER_WHIP, MOVE_SEED_BOMB},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARIZARD_4] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_4] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_LAVA_PLUME, MOVE_FOCUS_BLAST, MOVE_WILL_O_WISP},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_4] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_STEEL_BEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROBAT_4] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_STONE_EDGE, MOVE_WILD_CHARGE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWAMPERT_4] = {
        .species = SPECIES_PARROREEF,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_AQUA_TAIL},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GYARADOS_4] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_REST, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_4] = {
        .species = SPECIES_YOGAMINGO,
        .moves = {MOVE_SHADOW_BALL, MOVE_BRICK_BREAK, MOVE_FOCUS_BLAST, MOVE_VACUUM_WAVE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGDRA_4] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_ICE_BEAM, MOVE_REST, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLISSEY_4] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_ICE_BEAM, MOVE_HYPER_VOICE, MOVE_ROUND, MOVE_SWIFT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILOTIC_4] = {
        .species = SPECIES_MARSHESTY,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 0, 170, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_4] = {
        .species = SPECIES_HOLLEROY,
        .moves = {MOVE_CRUNCH, MOVE_DOUBLE_EDGE, MOVE_HYPER_FANG, MOVE_SLAM},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_4] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_STONE_EDGE, MOVE_WILD_CHARGE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_4] = {
        .species = SPECIES_CORONOVA,
        .moves = {MOVE_PSYCHIC, MOVE_EARTHQUAKE, MOVE_HEAD_SMASH, MOVE_STONE_EDGE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLAKING_4] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_FLAMETHROWER, MOVE_ICE_BEAM, MOVE_HYPER_VOICE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 252, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_1] = {
        .species = SPECIES_CITADICE,
        .moves = {MOVE_ICE_BEAM, MOVE_ICY_WIND, MOVE_ROAR, MOVE_ICICLE_CRASH},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_1] = {
        .species = SPECIES_QUILLOSSUS,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE, MOVE_SPARK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_1] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FLAMETHROWER, MOVE_AERIAL_ACE, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAIKOU_1] = {
        .species = SPECIES_QUILLOSSUS,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_REST, MOVE_WILD_CHARGE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ENTEI_1] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CALM_MIND, MOVE_REST, MOVE_STEAM_ERUPTION},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUICUNE_1] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_SURF, MOVE_REST, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_1] = {
        .species = SPECIES_CORONOVA,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_HEAD_SMASH, MOVE_STONE_EDGE},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_1] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_ICE_BEAM, MOVE_REST, MOVE_AURORA_BEAM, MOVE_ICY_WIND},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_1] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_LAVA_PLUME, MOVE_FOCUS_BLAST, MOVE_WILL_O_WISP},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_1] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_1] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_2] = {
        .species = SPECIES_VELVENOM,
        .moves = {MOVE_SUBSTITUTE, MOVE_TOXIC, MOVE_GUNK_SHOT, MOVE_X_SCISSOR},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_2] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_2] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_PROTECT, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAIKOU_2] = {
        .species = SPECIES_UMBRAVOLT,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_DISCHARGE, MOVE_DARK_PULSE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ENTEI_2] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_LAVA_PLUME, MOVE_FOCUS_BLAST, MOVE_WILL_O_WISP},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUICUNE_2] = {
        .species = SPECIES_DREADGULP,
        .moves = {MOVE_DIVE, MOVE_PROTECT, MOVE_LIQUIDATION, MOVE_JAW_LOCK},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_2] = {
        .species = SPECIES_CORONOVA,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_HEAD_SMASH, MOVE_STONE_EDGE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_2] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_BLIZZARD, MOVE_AURORA_BEAM, MOVE_ICY_WIND, MOVE_POWDER_SNOW},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_2] = {
        .species = SPECIES_ORTHAUGER,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRILL_RUN, MOVE_IRON_HEAD, MOVE_DIG},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_2] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_2] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_3] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_FACADE, MOVE_AERIAL_ACE, MOVE_PROTECT, MOVE_BRAVE_BIRD},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_3] = {
        .species = SPECIES_BRISTORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_SUBSTITUTE, MOVE_WILD_CHARGE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_3] = {
        .species = SPECIES_FRILLIGNITE,
        .moves = {MOVE_FIRE_BLAST, MOVE_REST, MOVE_FLARE_BLITZ, MOVE_FIRE_FANG},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAIKOU_3] = {
        .species = SPECIES_GALVANOX,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_BELCH, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ENTEI_3] = {
        .species = SPECIES_SCORCHUNK,
        .moves = {MOVE_FLAMETHROWER, MOVE_GUNK_SHOT, MOVE_FLARE_BLITZ, MOVE_POISON_JAB},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUICUNE_3] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_ROAR, MOVE_DRAGON_RUSH},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_3] = {
        .species = SPECIES_CORONOVA,
        .moves = {MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE, MOVE_REST, MOVE_HEAD_SMASH},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_3] = {
        .species = SPECIES_GLOBICLE,
        .moves = {MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_FUTURE_SIGHT, MOVE_PSYCHIC},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_3] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_LAVA_PLUME, MOVE_FOCUS_BLAST, MOVE_WILL_O_WISP},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_3] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_ICE_BEAM, MOVE_EARTHQUAKE, MOVE_DRAGON_RUSH},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_3] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_THUNDERBOLT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAGON_BREATH},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_4] = {
        .species = SPECIES_TAPESTRIX,
        .moves = {MOVE_REST, MOVE_REFLECT, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_4] = {
        .species = SPECIES_MARIONOX,
        .moves = {MOVE_THUNDER_WAVE, MOVE_LIGHT_SCREEN, MOVE_SNARL, MOVE_FOUL_PLAY},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_4] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_STEEL_WING, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_AERIAL_ACE},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAIKOU_4] = {
        .species = SPECIES_PSYNAPSE,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_REFLECT, MOVE_FUTURE_SIGHT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ENTEI_4] = {
        .species = SPECIES_SCORCHUNK,
        .moves = {MOVE_FLAMETHROWER, MOVE_BITE, MOVE_GUNK_SHOT, MOVE_FLARE_BLITZ},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUICUNE_4] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BITE, MOVE_DRAGON_RUSH},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_4] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_CRUNCH},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_4] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_ICE_BEAM, MOVE_AURORA_BEAM, MOVE_ICY_WIND, MOVE_POWDER_SNOW},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_4] = {
        .species = SPECIES_ORTHAUGER,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRILL_RUN, MOVE_IRON_HEAD, MOVE_DIG},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_4] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_SHADOW_BALL, MOVE_REFLECT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_4] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_THUNDERBOLT, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAGON_BREATH},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_5] = {
        .species = SPECIES_THRALLETHYST,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_THUNDERBOLT, MOVE_METEOR_BEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_6] = {
        .species = SPECIES_LURKINGER,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_DARK_PULSE, MOVE_SNARL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_7] = {
        .species = SPECIES_THRALLETHYST,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND, MOVE_METEOR_BEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_8] = {
        .species = SPECIES_THRALLETHYST,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND, MOVE_METEOR_BEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_5] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_6] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_BODY_SLAM, MOVE_HEADBUTT, MOVE_TACKLE, MOVE_BODY_PRESS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_7] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_FACADE, MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSARING_8] = {
        .species = SPECIES_MATRIOSSUM,
        .moves = {MOVE_FACADE, MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_HEADBUTT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_5] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_HEAD_SMASH, MOVE_STONE_EDGE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_6] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_7] = {
        .species = SPECIES_BRAMBUNNY,
        .moves = {MOVE_SUBSTITUTE, MOVE_WOOD_HAMMER, MOVE_SEED_BOMB, MOVE_RAZOR_LEAF},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_8] = {
        .species = SPECIES_OBSCIDIAN,
        .moves = {MOVE_ROCK_SLIDE, MOVE_FACADE, MOVE_STONE_EDGE, MOVE_FOUL_PLAY},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_5] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_ENDURE, MOVE_FUTURE_SIGHT},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 170, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_6] = {
        .species = SPECIES_ASTERAYE,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_7] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_WILL_O_WISP, MOVE_LAVA_PLUME, MOVE_PSYSHOCK},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_8] = {
        .species = SPECIES_PSYNAPSE,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_PSYSHOCK, MOVE_PSYBEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_5] = {
        .species = SPECIES_BATHYSBELL,
        .moves = {MOVE_ICE_SPINNER, MOVE_IRON_HEAD, MOVE_AQUA_TAIL, MOVE_RECOVER},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_6] = {
        .species = SPECIES_FORSAKNIT,
        .moves = {MOVE_CONFUSE_RAY, MOVE_THUNDER_WAVE, MOVE_RECOVER, MOVE_HYPER_VOICE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_7] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_AURORA_BEAM, MOVE_ICY_WIND},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_8] = {
        .species = SPECIES_RIVETILE,
        .moves = {MOVE_SURF, MOVE_THUNDERBOLT, MOVE_STEEL_BEAM, MOVE_FLASH_CANNON},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_5] = {
        .species = SPECIES_DYNOMODO,
        .moves = {MOVE_THUNDERBOLT, MOVE_IRON_TAIL, MOVE_WILD_CHARGE, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_6] = {
        .species = SPECIES_TEMPRAFORM,
        .moves = {MOVE_HYDRO_PUMP, MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_BLIZZARD},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_7] = {
        .species = SPECIES_VENOSHREW,
        .moves = {MOVE_REST, MOVE_SLEEP_TALK, MOVE_GUNK_SHOT, MOVE_POISON_JAB},
        .heldItem = ITEM_LEPPA_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_8] = {
        .species = SPECIES_VELVENOM,
        .moves = {MOVE_GUNK_SHOT, MOVE_X_SCISSOR, MOVE_POISON_JAB, MOVE_CROSS_POISON},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_5] = {
        .species = SPECIES_YOGAMINGO,
        .moves = {MOVE_SHADOW_BALL, MOVE_BRICK_BREAK, MOVE_FOCUS_BLAST, MOVE_VACUUM_WAVE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_6] = {
        .species = SPECIES_YOGAMINGO,
        .moves = {MOVE_SHADOW_BALL, MOVE_BRICK_BREAK, MOVE_FOCUS_BLAST, MOVE_VACUUM_WAVE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_7] = {
        .species = SPECIES_SMOULDUST,
        .moves = {MOVE_HYPER_BEAM, MOVE_SHADOW_BALL, MOVE_HYPER_VOICE, MOVE_LAVA_PLUME},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_8] = {
        .species = SPECIES_CHROMATOX,
        .moves = {MOVE_SHADOW_BALL, MOVE_REST, MOVE_SLUDGE_WAVE, MOVE_SLUDGE_BOMB},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_5] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_FACADE, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_DRAGON_CLAW},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_6] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_STONE_EDGE, MOVE_WILD_CHARGE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_7] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_8] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_5] = {
        .species = SPECIES_MNEMONARCH,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_6] = {
        .species = SPECIES_MNEMONARCH,
        .moves = {MOVE_PSYCHIC, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_7] = {
        .species = SPECIES_HOARDOPTERA,
        .moves = {MOVE_X_SCISSOR, MOVE_IRON_HEAD, MOVE_EARTHQUAKE, MOVE_IRON_DEFENSE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_8] = {
        .species = SPECIES_MNEMONARCH,
        .moves = {MOVE_EARTHQUAKE, MOVE_ZEN_HEADBUTT, MOVE_PSYCHO_CUT, MOVE_CONFUSION},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_5] = {
        .species = SPECIES_CORONOVA,
        .moves = {MOVE_ROCK_SLIDE, MOVE_HEAD_SMASH, MOVE_STONE_EDGE, MOVE_ZEN_HEADBUTT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_6] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_CRUNCH},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_5] = {
        .species = SPECIES_RIMEFLECT,
        .moves = {MOVE_ICE_BEAM, MOVE_AURORA_BEAM, MOVE_ICY_WIND, MOVE_POWDER_SNOW},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_6] = {
        .species = SPECIES_GLOBICLE,
        .moves = {MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_SLEEP_TALK, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_5] = {
        .species = SPECIES_WOMBRAWL,
        .moves = {MOVE_EARTHQUAKE, MOVE_CLOSE_COMBAT, MOVE_STONE_EDGE, MOVE_BULK_UP},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_6] = {
        .species = SPECIES_WOMBRAWL,
        .moves = {MOVE_EARTHQUAKE, MOVE_CLOSE_COMBAT, MOVE_STONE_EDGE, MOVE_BULK_UP},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_5] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_CALM_MIND, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAGON_BREATH},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_6] = {
        .species = SPECIES_LUNACLYSM,
        .moves = {MOVE_FUTURE_SIGHT, MOVE_METEOR_BEAM, MOVE_PSYCHIC, MOVE_PSYSHOCK},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_7] = {
        .species = SPECIES_MOSAIGON,
        .moves = {MOVE_SHADOW_BALL, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_DRAGON_BREATH},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_8] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_5] = {
        .species = SPECIES_LUNACLYSM,
        .moves = {MOVE_CALM_MIND, MOVE_FUTURE_SIGHT, MOVE_METEOR_BEAM, MOVE_PSYCHIC},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_6] = {
        .species = SPECIES_MOSAIGON,
        .moves = {MOVE_SHADOW_BALL, MOVE_BUG_BUZZ, MOVE_SIGNAL_BEAM, MOVE_DRAGON_BREATH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_7] = {
        .species = SPECIES_FABLEWYRM,
        .moves = {MOVE_SHADOW_BALL, MOVE_MOONBLAST, MOVE_DAZZLING_GLEAM, MOVE_DRAGON_BREATH},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_8] = {
        .species = SPECIES_LUNACLYSM,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_FUTURE_SIGHT, MOVE_METEOR_BEAM},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_1] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_STONE_EDGE, MOVE_WILD_CHARGE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_2] = {
        .species = SPECIES_PYRAMPERE,
        .moves = {MOVE_STONE_EDGE, MOVE_WILD_CHARGE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_3] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG, MOVE_DRAGON_TAIL},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_4] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_REST, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_5] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_OUTRAGE, MOVE_ROAR, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_6] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_SURF, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_7] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_SURF, MOVE_ICE_BEAM, MOVE_DRAGON_RUSH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_8] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_DIG, MOVE_DRAGON_TAIL},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_9] = {
        .species = SPECIES_GEOGRYPH,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DIG, MOVE_DRAGON_TAIL},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_10] = {
        .species = SPECIES_DRACOVORE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_DRAGON_RUSH, MOVE_AQUA_TAIL},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_1] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_CRUNCH, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_2] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_CRUNCH, MOVE_STONE_EDGE, MOVE_FOUL_PLAY},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_3] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_CRUNCH},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_4] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_CRUNCH, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_5] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_REST, MOVE_STONE_EDGE, MOVE_FOUL_PLAY},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_6] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_REST, MOVE_STONE_EDGE, MOVE_FOUL_PLAY},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_7] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_CRUNCH},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_8] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_REST, MOVE_STONE_EDGE, MOVE_FOUL_PLAY},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_9] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_CRUNCH, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_10] = {
        .species = SPECIES_MIRRORGUE,
        .moves = {MOVE_ROCK_SLIDE, MOVE_STONE_EDGE, MOVE_FOUL_PLAY, MOVE_CRUNCH},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_5] = {
        .species = SPECIES_CITADICE,
        .moves = {MOVE_BLIZZARD, MOVE_ICICLE_CRASH, MOVE_ICE_SPINNER, MOVE_ICY_WIND},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_6] = {
        .species = SPECIES_AEROGATE,
        .moves = {MOVE_ICE_BEAM, MOVE_AERIAL_ACE, MOVE_REFLECT, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_5] = {
        .species = SPECIES_BRISTORM,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_WILD_CHARGE, MOVE_SPARK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_6] = {
        .species = SPECIES_MANTAKITE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_AIR_SLASH, MOVE_WATER_PULSE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_5] = {
        .species = SPECIES_SMOULDUST,
        .moves = {MOVE_OVERHEAT, MOVE_FACADE, MOVE_HYPER_BEAM, MOVE_HYPER_VOICE},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_6] = {
        .species = SPECIES_MAGPILLAGE,
        .moves = {MOVE_AERIAL_ACE, MOVE_STEEL_WING, MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAIKOU_5] = {
        .species = SPECIES_PSYNAPSE,
        .moves = {MOVE_THUNDERBOLT, MOVE_REFLECT, MOVE_FUTURE_SIGHT, MOVE_PSYCHIC},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAIKOU_6] = {
        .species = SPECIES_QUILLOSSUS,
        .moves = {MOVE_THUNDERBOLT, MOVE_SUBSTITUTE, MOVE_REST, MOVE_WILD_CHARGE},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ENTEI_5] = {
        .species = SPECIES_INCENSAGE,
        .moves = {MOVE_PSYCHIC, MOVE_LAVA_PLUME, MOVE_FOCUS_BLAST, MOVE_WILL_O_WISP},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ENTEI_6] = {
        .species = SPECIES_THERMACAQUE,
        .moves = {MOVE_FLAMETHROWER, MOVE_CALM_MIND, MOVE_REST, MOVE_STEAM_ERUPTION},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUICUNE_5] = {
        .species = SPECIES_ETOUFFAERIE,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_CALM_MIND, MOVE_ICY_WIND},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUICUNE_6] = {
        .species = SPECIES_DREADGULP,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_REST, MOVE_LIQUIDATION},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    }
};
