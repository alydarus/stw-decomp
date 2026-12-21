/* FUN_80137460 @ 80137460  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801374a0 tests and resets the timer at +0x74. GC 80136abc gives the target at +0x3c, w6_types.h the manager frame time. */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[0x118];
    f32 frame_time;
} CombatManager;

typedef struct Brain {
    char p0[0x28];
    CombatManager *manager;
    char p2c[0x3c - 0x2c];
    struct Target *target;
    char p40[0x74 - 0x40];
    f32 timer;
} Brain;

void fn_801374a0(Brain *);

void fn_80137460(Brain *brain) {
    brain->timer -= brain->manager->frame_time;
    if (brain->target != NULL) {
        fn_801374a0(brain);
    }
}
