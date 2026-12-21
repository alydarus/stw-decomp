/* FUN_80136a54 @ 80136a54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80136abc reads the queue at manager +8. CombatManager in w6_types.h identifies +0xd0, +0xd4 and +0xdd. */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[0xd0];
    u32 posted_types;
    u32 pump_mask;
    char pd8[5];
    u8 ring_live;
} CombatManager;

typedef struct Brain {
    char p0[0x28];
    CombatManager *manager;
} Brain;

void fn_80136abc(Brain *);
void fn_80137370(Brain *);

void fn_80136a54(Brain *brain) {
    CombatManager *manager = brain->manager;
    u8 live;

    manager->pump_mask = 0x040ba23a;
    if (manager->posted_types & 0x040ba23a) {
        live = manager->ring_live;
    } else {
        live = 0;
    }
    if ((s8)live != 0) {
        fn_80136abc(brain);
    }
    fn_80137370(brain);
}
