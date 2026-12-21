/* FUN_80131ba8 @ 80131ba8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801327b0 consumes the queue at manager +8 before 80131c10. See CombatManager in w6_types.h for the mask and live count. */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[0xd0];
    u32 posted_types;
    u32 pump_mask;
    char pd8[5];
    u8 ring_live;
} CombatManager;

typedef struct Task {
    char p0[0x28];
    CombatManager *manager;
} Task;

void fn_801327b0(Task *);
void fn_80131c10(Task *);

void fn_80131ba8(Task *task) {
    CombatManager *manager = task->manager;
    u8 live;

    manager->pump_mask = 0x9260ce;
    if (manager->posted_types & 0x9260ce) {
        live = manager->ring_live;
    } else {
        live = 0;
    }
    if ((s8)live != 0) {
        fn_801327b0(task);
    }
    fn_80131c10(task);
}
