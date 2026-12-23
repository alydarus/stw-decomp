/* 801e22b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e22b8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot, CombatManager and BattleStats follow w6_types.h. The counters
   match health_generated.h at Character +0x310. Retain the signed byte compares.
   801e2230 sets state and timer. 801e2098 passes target to 80021868 and
   801e1c5c subtracts frame time from delay. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct MsgSlot {
    struct Character *sender;
    int arg;
    u8 is_free;
    u8 flag;
    int type;
    int listeners;
} MsgSlot;
typedef struct Ring {
    MsgSlot e[10];
    int pad;
    int pump_mask;
    int pump_bit;
    s8 ring_cursor;
    u8 ring_live;
    s8 ring_write;
} Ring;
typedef struct CombatManager { char p[8]; Ring q; char pe0[0x134 - 0xe0]; int battle_mode_a; } CombatManager;
typedef struct BattleStats {
    char p0[0x5c];
    s8 mullered_block_count;
    char p5d[4];
    s8 totally_mullered_block_count;
} BattleStats;
typedef struct Health {
    BattleStats *stats;
    char p4[0x30 - 4];
    s8 muller_count_a;
    s8 muller_count_b;
} Health;
typedef struct Character { char p0[0x310]; Health health; } Character;
typedef struct Machine {
    char p0[0x1c];
    int x1c;
    char p20[8];
    CombatManager *manager;
    Character *fighter;
    char p30[8];
    short timer;
    char p3a[2];
    void *target;
    char p40[4];
    int state;
    float delay;
} Machine;
extern float sda2_m4b38;
void fn_800a0798(void *, int, int);

static inline int has(Ring *q, int f) { f = q->pump_mask & f; return f; }
static inline int Cur(Ring *q) { return has(q, q->e[q->ring_cursor].type); }

static inline MsgSlot *Find(Ring *q) {
    u8 again;
    do {
        again = 0;
        while (q->e[q->ring_cursor].is_free) {
            if (++q->ring_cursor == 10) q->ring_cursor = 0;
            if (q->ring_cursor == q->ring_write) return 0;
        }
        {
            MsgSlot *e = &q->e[q->ring_cursor];
            if (e->listeners & q->pump_bit) {
                again = 1;
                e->is_free = 1;
                e->type = 1;
                e->flag = 0;
                q->ring_live--;
            } else {
                e->listeners |= q->pump_bit;
                if (!Cur(q)) {
                    again = 1;
                    if (++q->ring_cursor == 10) q->ring_cursor = 0;
                    if (q->ring_cursor == q->ring_write) return 0;
                }
            }
        }
    } while (again);
    return &q->e[q->ring_cursor];
}

static inline MsgSlot *First(Ring *q) {
    q->ring_cursor = q->ring_write;
    q->pump_bit = 0;
    return Find(q);
}

static inline MsgSlot *Next(Ring *q) {
    if (++q->ring_cursor == 10) q->ring_cursor = 0;
    if (q->ring_cursor == q->ring_write) return 0;
    return Find(q);
}

static inline u8 okf(Character *p) {
    if (p->health.muller_count_a >= p->health.stats->mullered_block_count || p->health.muller_count_b >= p->health.stats->totally_mullered_block_count) return 1;
    return 0;
}
void fn_801e22b8(Machine *o) {
    MsgSlot *e;
    for (e = First(&o->manager->q); e != 0; e = Next(&o->manager->q)) {
        switch (e->type) {
        case 4:
            o->delay = sda2_m4b38;
            if (okf(o->fighter) && e->sender) fn_800a0798(&e->sender->health, 0, 1);
            break;
        case 2:
            o->target = e->sender;
            if (o->target == 0) {
                if (o->state != 0 && (o->state != 5 || o->manager->battle_mode_a != 7)) {
                    o->timer = 0;
                    o->state = 0;
                }
            } else {
                if (o->state != 1 && (o->state != 5 || o->manager->battle_mode_a != 7)) {
                    o->timer = 0;
                    o->state = 1;
                }
                o->delay = sda2_m4b38;
            }
            break;
        }
    }
}
