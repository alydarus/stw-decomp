/* 80047100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ClearVipMode */
/* Field names: default_battle_mode (battlestats_generated.h); character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct PlayerProgress { char p0[0x20]; f32 x20; u8 x24; };
extern "C" void Character_ClearVipMode(Character *c, u8 always) {
    if (c->char_type == 0 && !always) {
        PlayerProgress *p = c->progress;
        p->x24 = 1;
        p->x20 = 1.0f;
    } else {
        c->health.flags42.b1 = 1;
        c->health.mode = (s8)c->health.stats->default_battle_mode;
    }
}
