/* 80047100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ClearVipMode */
/* timers[6], vip_expiry_running: the last timer and the byte behind it, which lets it count down (80055858) */
/* Field names: default_battle_mode (battlestats_generated.h); character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
extern "C" void Character_ClearVipMode(Character *c, u8 always) {
    if (c->char_type == 0 && !always) {
        PlayerProgress *p = c->progress;
        p->vip_expiry_running = 1;
        p->timers[6] = 1.0f;
    } else {
        c->health.flags42.b1 = 1;
        c->health.mode = (s8)c->health.stats->default_battle_mode;
    }
}
