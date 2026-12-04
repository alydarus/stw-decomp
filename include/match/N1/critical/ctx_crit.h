/* ctx_crit.h - compile context for the gameplay-critical reconstructed sources (N1). */
#ifndef CTX_CRIT_H
#define CTX_CRIT_H
#include "include/gc_types.h"
#include "include/game_enums.h"
#include "include/battle_stats_bits.h"
#include "include/battlestats_generated.h"
#include "include/health_generated.h"
#include "include/skeleton_generated.h"
#include "include/character_generated.h"
enum {
    CH_DEAD          = 0x40,   // flags233
    CH_FLAG233_80    = 0x80,   // "negative byte": excludes the character from damage when set (ctor sets it)
    CH_AIRBORNE      = 0x80,   // flags234
    CH_LYING         = 0x40,   // flags234
    CH_BLOCKING_B    = 0x08,   // flags235
    CH_HIT_WHILE_BLOCKING = 0x04, // flags235
    CH_SIMPLE_DAMAGE = 0x02,   // flags23a: dummies / destructibles use ApplyDamageCheckDeath
    CH_INVULNERABLE  = 0x10,   // flags5d0
    CH_BLOCKING      = 0x40,   // flags5d0
    ST_INCOMING      = 0x80, ST_ATTACKING = 0x40, ST_IN_IMPACT = 0x20, ST_SHIELD = 0x10, ST_MOVING = 0x08, // state30c
};

#endif
