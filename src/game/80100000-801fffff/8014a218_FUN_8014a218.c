/* FUN_8014a218 @ 8014a218  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80155e18 builds HydraHeads (HHM strings at 802fbe0a). 8014aa84 and 8014a258
   read owner at +0x350, health at +0x31a and the maximum at stats +0x52. */
#include "match/ctx.h"

typedef struct Stats {
    char p0[0x52];
    s16 most;
} Stats;

typedef struct Owner {
    char p0[0x310];
    Stats *stats;
    char p314[6];
    s16 health;
} Owner;

typedef struct HydraHeads {
    char p0[0x350];
    Owner *owner;
} HydraHeads;

s32 fn_8014a218(HydraHeads *heads)
{
    return heads->owner->health <= 30;
}
