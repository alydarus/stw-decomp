/* 801324e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80131c10 and 80131ab4 give Task fields. See character_generated.h for progress and char_type,
   GC 80130c50 and 8012e6ac for armour at progress +0x10, battlestats_generated.h for taunt_interval.
   GC 8012dc28 and 8013123c use the common module halfword at +0x38 as hold. */
#include "match/ctx.h"

typedef struct PlayerProgress {
    char p0[0x10];
    f32 armour;
} PlayerProgress;

typedef struct Character {
    char p0[0xbc];
    PlayerProgress *progress;
    char pc0[4];
    int char_type;
} Character;

typedef struct BattleStats {
    char p0[0x5f];
    u8 taunt_interval;
} BattleStats;

typedef struct Owner {
    char p0[0x310];
    BattleStats *stats;
} Owner;

typedef struct Task {
    char p0[0x2c];
    Owner *owner;
    char p30[8];
    u16 hold;
    char p3a[2];
    Character *target;
    char p40[0xc];
    int state;
    f32 timer;
    u16 wantedAnim;
    u8 bit7 : 1, bit6 : 1, bit5 : 1, rest : 5;
} Task;

extern char sda_m6630;
extern float fn_80206100(void *);

static inline void set(Task *task, int state) {
    if (task->state != state) {
        task->state = state;
        switch (state) {
        case 1: {
            int interval = task->owner->stats->taunt_interval;
            float random = fn_80206100(&sda_m6630);
            task->timer = random * (float)(interval >> 1) + (float)((u8)interval >> 1);
            /* fall through */
        }
        case 0:
            task->hold = 1;
            task->wantedAnim = 0;
            if (!task->bit5) task->state = 8;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            task->hold = 0x14;
            break;
        case 6:
            task->hold = 0x62;
            break;
        case 7:
            task->hold = 1;
            break;
        case 8:
            task->hold = 1;
            break;
        }
    }
}

static inline void body(Task *task, int state) {
    int old = task->state;
    if (old == 6 && task->target && task->target->char_type == 0 && task->target->progress->armour > 0.0f) {
        return;
    }
    if (!task->target) state = 0;
    if (old != state) set(task, state);
}

void fn(Task *task) {
    task->target = NULL;
    body(task, 0);
}
