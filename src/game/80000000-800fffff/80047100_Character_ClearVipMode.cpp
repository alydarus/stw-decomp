/* 80047100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ClearVipMode */
/* last_timer, counting: timers[6] and the byte behind it, which lets it count down (80055858) */
/* Field names: default_battle_mode (battlestats_generated.h); character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct PlayerProgress { char p0[0x20]; f32 last_timer; u8 counting; };
extern "C" void Character_ClearVipMode(Character *c, u8 always) {
    if (c->char_type == 0 && !always) {
        PlayerProgress *p = c->progress;
        p->counting = 1;
        p->last_timer = 1.0f;
    } else {
        c->health.flags42.b1 = 1;
        c->health.mode = (s8)c->health.stats->default_battle_mode;
    }
}
