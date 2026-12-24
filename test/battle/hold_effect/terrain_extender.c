#include "global.h"
#include "test/battle.h"

ASSUMPTIONS
{
    ASSUME(GetItemHoldEffect(ITEM_TERRAIN_EXTENDER) == HOLD_EFFECT_TERRAIN_EXTENDER);
    ASSUME(GetMoveEffect(MOVE_GRASSY_TERRAIN) == EFFECT_TERRAIN);
    ASSUME(GetMoveTerrainType(MOVE_GRASSY_TERRAIN) == B_TERRAIN_GRASSY);
    ASSUME(GetMoveEffect(MOVE_PSYCHIC_TERRAIN) == EFFECT_TERRAIN);
    ASSUME(GetMoveTerrainType(MOVE_PSYCHIC_TERRAIN) == B_TERRAIN_PSYCHIC);
}

SINGLE_BATTLE_TEST("Terrain created by moves lasts 5 turns without Terrain Extender")
{
    enum Move move;

    PARAMETRIZE { move = MOVE_GRASSY_TERRAIN; }
    PARAMETRIZE { move = MOVE_PSYCHIC_TERRAIN; }

    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(100); Moves(move); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(50); }
    } WHEN {
        TURN { MOVE(player, move); MOVE(opponent, MOVE_CELEBRATE); }
        TURN {}
        TURN {}
        TURN {}
        TURN {}
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, move, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
        for (u32 turn = 0; turn < 4; turn++)
        {
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, player);
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
        }
        switch (move)
        {
        case MOVE_GRASSY_TERRAIN:
            MESSAGE("The grass disappeared from the battlefield.");
            break;
        case MOVE_PSYCHIC_TERRAIN:
            MESSAGE("The weirdness disappeared from the battlefield!");
            break;
        default:
            break;
        }
    }
}

SINGLE_BATTLE_TEST("Terrain Extender does not extend terrain created by another Pokémon")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(50); Item(ITEM_TERRAIN_EXTENDER); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(100); Moves(MOVE_PSYCHIC_TERRAIN); }
    } WHEN {
        TURN { MOVE(opponent, MOVE_PSYCHIC_TERRAIN); MOVE(player, MOVE_CELEBRATE); }
        TURN {}
        TURN {}
        TURN {}
        TURN {}
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_PSYCHIC_TERRAIN, opponent);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, player);
        for (u32 turn = 0; turn < 4; turn++)
        {
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, player);
        }
        MESSAGE("The weirdness disappeared from the battlefield!");
    }
}

SINGLE_BATTLE_TEST("Terrain Extender does not extend terrain if the holder has Klutz")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(100); Ability(ABILITY_KLUTZ); Item(ITEM_TERRAIN_EXTENDER); Moves(MOVE_PSYCHIC_TERRAIN); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(50); }
    } WHEN {
        TURN { MOVE(player, MOVE_PSYCHIC_TERRAIN); MOVE(opponent, MOVE_CELEBRATE); }
        TURN {}
        TURN {}
        TURN {}
        TURN {}
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_PSYCHIC_TERRAIN, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
        for (u32 turn = 0; turn < 4; turn++)
        {
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, player);
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
        }
        MESSAGE("The weirdness disappeared from the battlefield!");
    }
}

SINGLE_BATTLE_TEST("Terrain Extender makes terrain created by moves last 8 turns")
{
    enum Move move;

    PARAMETRIZE { move = MOVE_GRASSY_TERRAIN; }
    PARAMETRIZE { move = MOVE_PSYCHIC_TERRAIN; }

    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(100); Item(ITEM_TERRAIN_EXTENDER); Moves(move); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(50); }
    } WHEN {
        TURN { MOVE(player, move); MOVE(opponent, MOVE_CELEBRATE); }
        TURN {}
        TURN {}
        TURN {}
        TURN {}
        TURN {}
        TURN {}
        TURN {}
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, move, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
        for (u32 turn = 0; turn < 7; turn++)
        {
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, player);
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
        }
        switch (move)
        {
        case MOVE_GRASSY_TERRAIN:
            MESSAGE("The grass disappeared from the battlefield.");
            break;
        case MOVE_PSYCHIC_TERRAIN:
            MESSAGE("The weirdness disappeared from the battlefield!");
            break;
        default:
            break;
        }
    }
}

SINGLE_BATTLE_TEST("Terrain Extender makes terrain created by abilities last 8 turns")
{
    enum Ability ability;
    enum Species species;

    PARAMETRIZE { ability = ABILITY_GRASSY_SURGE;   species = SPECIES_RILLABOOM; }
    PARAMETRIZE { ability = ABILITY_PSYCHIC_SURGE;  species = SPECIES_TAPU_LELE; }

    GIVEN {
        PLAYER(species) { Speed(100); Ability(ability); Item(ITEM_TERRAIN_EXTENDER); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(50); }
    } WHEN {
        TURN {}
        TURN {}
        TURN {}
        TURN {}
        TURN {}
        TURN {}
        TURN {}
        TURN {}
    } SCENE {
        ABILITY_POPUP(player, ability);
        for (u32 turn = 0; turn < 8; turn++)
        {
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, player);
            ANIMATION(ANIM_TYPE_MOVE, MOVE_CELEBRATE, opponent);
        }
        switch (ability)
        {
        case ABILITY_GRASSY_SURGE:
            MESSAGE("The grass disappeared from the battlefield.");
            break;
        case ABILITY_PSYCHIC_SURGE:
            MESSAGE("The weirdness disappeared from the battlefield!");
            break;
        default:
            break;
        }
    }
}

SINGLE_BATTLE_TEST("Converted Mistfall and Thunderstorm use weather duration items")
{
    enum Move move;
    enum Item item;
    u32 duration;
    PARAMETRIZE { move = MOVE_MISTFALL; item = ITEM_NONE; duration = 5; }
    PARAMETRIZE { move = MOVE_THUNDERSTORM; item = ITEM_NONE; duration = 5; }
    PARAMETRIZE { move = MOVE_MISTFALL; item = ITEM_TERRAIN_EXTENDER; duration = 5; }
    PARAMETRIZE { move = MOVE_THUNDERSTORM; item = ITEM_TERRAIN_EXTENDER; duration = 5; }
    PARAMETRIZE { move = MOVE_MISTFALL; item = ITEM_DAMP_ROCK; duration = 8; }
    PARAMETRIZE { move = MOVE_THUNDERSTORM; item = ITEM_DAMP_ROCK; duration = 8; }

    GIVEN {
        ASSUME(GetMoveEffect(move) == EFFECT_WEATHER);
        PLAYER(SPECIES_WOBBUFFET) { Item(item); Speed(100); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(50); }
    } WHEN {
        TURN { MOVE(player, move); MOVE(opponent, MOVE_CELEBRATE); }
        for (u32 turn = 1; turn < duration; turn++)
            TURN { MOVE(player, MOVE_CELEBRATE); MOVE(opponent, MOVE_CELEBRATE); }
    } SCENE {
        if (move == MOVE_MISTFALL)
            MESSAGE("The protective mist lifted.");
        else
            MESSAGE("The thunderstorm cleared.");
    } THEN {
        EXPECT_EQ(gBattleWeather, B_WEATHER_NONE);
        EXPECT_EQ(gFieldTimers.terrain, B_TERRAIN_NONE);
    }
}
