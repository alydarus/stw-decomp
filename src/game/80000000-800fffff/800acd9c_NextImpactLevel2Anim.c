/* 800acd9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NextImpactLevel2Anim; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives Health at +0x310. health_generated.h and battlestats_generated.h give stats, muller counters and block thresholds. GC 800acd9c and 800ace90 use signed byte comparisons. Skeleton +0x24c is anim_data[0x90] (skeleton_generated.h), matching the returned clip id. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0xc]; void *anim_data[0x184]; } Skeleton;
typedef struct { char p[0x5c]; s8 mullered_block_count; char q[4]; s8 totally_mullered_block_count; } BattleStats;
typedef struct { char p[0x188]; Skeleton *skeleton; char q[0x310 - 0x18c]; BattleStats *stats; char r[0x340 - 0x314]; s8 muller_count_a; s8 muller_count_b; } Character;
typedef struct { int x0; Character *owner; } Activity;
extern s8 sda_m7255;
extern u8 sda_m7256;
extern s8 sda_m7253;
extern u8 sda_m7254;
int NextImpactLevel2Anim(Activity *o, u8 flag) {
    if (!sda_m7255) {
        sda_m7256 = 0;
        sda_m7255 = 1;
    }
    if (!sda_m7253) {
        sda_m7254 = 0;
        sda_m7253 = 1;
    }
    if (flag) {
        int r = sda_m7256++ + 0x88;
        if (sda_m7256 == 4) sda_m7256 = 0;
        return r;
    } else {
        Character *e = o->owner;
        u8 ok;
        if (e->muller_count_a >= e->stats->mullered_block_count || e->muller_count_b >= e->stats->totally_mullered_block_count) ok = 1;
        else ok = 0;
        if (ok && e->skeleton->anim_data[0x90] != 0) return 0x90;
        {
            int r = sda_m7254++ + 0x8c;
            if (sda_m7254 == 3) sda_m7254 = 0;
            return r;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(BattleStats, AT(BattleStats, mullered_block_count, Shared_BattleStats, mullered_block_count) && AT(BattleStats, totally_mullered_block_count, Shared_BattleStats, totally_mullered_block_count));
SAME_LAYOUT(Character, AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, stats, Shared_Character, health.stats) && AT(Character, muller_count_a, Shared_Character, health.muller_count_a) &&
    AT(Character, muller_count_b, Shared_Character, health.muller_count_b));
