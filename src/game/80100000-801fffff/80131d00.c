/* 80131d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80131c10 and 80131ab4 give Task fields. See w6_types.h for CombatManager, health_generated.h
   and battlestats_generated.h for the muller counters and limit. GC 80135ffc uses dist_sq at +0x320.
   GC 8012de54 identifies the attacking and striking bits in the owner's activity.
   GC 80131d94 and 80131db0 read the target counters without a null check. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x24c];
    u8 : 1, attacking : 1, striking : 1, : 5;
} Character;

typedef struct CombatManager {
    char p0[0xfc];
    Character *owner;
    char p100[0x118 - 0x100];
    float frame_time;
    int melee_flag;
} CombatManager;

typedef struct BattleStats {
    char p0[0x5b];
    u8 max_muller_count;
} BattleStats;

typedef struct Owner {
    char p0[0x310];
    BattleStats *stats;
    char p314[0x320 - 0x314];
    float dist_sq;
} Owner;

typedef struct Target {
    char p0[0x340];
    s8 muller_count_a;
    s8 muller_count_b;
} Target;

typedef struct Tracker {
    char p0[0x2c];
    Target *target;
} Tracker;

typedef struct Task {
    char p0[0x28];
    CombatManager *manager;
    Owner *owner;
    Tracker *tracker;
    char p34[8];
    Target *target;
    char p40[0xc];
    int state;
    float timer;
    char p54[2];
    u8 bit7 : 1, bit6 : 1, rest : 6;
    char p57;
    int pending;
} Task;

extern void fn_80131e6c(Task *, int);

static inline u8 busy(Character *owner) {
    u8 result = 1;
    if (!owner->striking) {
        if (!owner->attacking) result = 0;
    }
    return result;
}

static inline u8 near(Owner *owner, Target *target) {
    u8 limit = owner->stats->max_muller_count;
    u8 secondLimit = limit * 5 >> 1;
    if (target->muller_count_a >= limit || target->muller_count_b >= secondLimit) return 1;
    return 0;
}

void fn(Task *task) {
    task->timer -= task->manager->frame_time;
    if (!task->bit7) {
        CombatManager *manager = task->manager;
        if (busy(manager->owner)) {
            Owner *owner = task->owner;
            if (owner->dist_sq < 225.0f && (task->timer <= 0.0f || near(owner, task->target))) {
                if ((task->bit6 && owner->dist_sq > 6.25f) ||
                    (manager->melee_flag != 1 && owner->dist_sq > 9.0f)) {
                    fn_80131e6c(task, 2);
                }
            }
        }
    }

    if (task->state == 1 && task->target != task->tracker->target) {
        task->target = task->tracker->target;
        task->pending = 0;
        if (!task->tracker->target) fn_80131e6c(task, 0);
    }
}
