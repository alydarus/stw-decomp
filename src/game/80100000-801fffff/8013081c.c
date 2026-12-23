/* 8013081c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013081c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801305b8 sets pump_mask to 0xc. See MsgSlot and CombatManager in w6_types.h
 * for the ring, 8012b22c for the navigator target, and 80130c50 for Counter fields.
 * GC 801309c0 and 801309d0 pass the message sender as the attacker. The constants
 * at r2-0x6148 and r2-0x614c are 1.0f and 0.0f. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct Character Character;
typedef struct MsgSlot { Character *sender; int arg; u8 is_free; u8 flag; u8 pa[2]; int type; u32 listeners; } MsgSlot;
typedef struct Ring {
    MsgSlot slots[10];
    int posted_types;
    u32 pump_mask, pump_bit;
    s8 ring_cursor;
    u8 ring_live;
    s8 ring_write;
} Ring;
typedef struct CombatManager { char p0[8]; Ring ring; } CombatManager;
typedef struct Navigator { char p0[0x2c]; Character *target; } Navigator;
typedef struct Counter {
    char p0[0x1c];
    int moduleId;
    char p20[8];
    CombatManager *manager;
    char p2c[4];
    Navigator *navigator;
    char p34[8];
    Character *target;
    char p40[4];
    float until;
    float cooldown;
    F8 flags;
} Counter;
extern float D_80360434[];
void fn_80130c50(Counter *, Character *, int);
void fn_80130f50(Counter *, Character *);
void fn_80130bd8(Counter *);

static inline int accepts(Ring *q, int type)
{
    type = q->pump_mask & type;
    return type;
}
static inline int acceptsCurrent(Ring *q) { return accepts(q, q->slots[q->ring_cursor].type); }
static inline MsgSlot *findMessage(Ring *q) {
    u8 again;
    do {
        again = 0;
        while (q->slots[q->ring_cursor].is_free) {
            if (++q->ring_cursor == 10) q->ring_cursor = 0;
            if (q->ring_cursor == q->ring_write) return 0;
        }
        {
            MsgSlot *e = &q->slots[q->ring_cursor];
            if (e->listeners & q->pump_bit) {
                again = 1;
                e->is_free = 1;
                e->type = 1;
                e->flag = 0;
                q->ring_live--;
            } else {
                e->listeners |= q->pump_bit;
                if (!acceptsCurrent(q)) {
                    again = 1;
                    if (++q->ring_cursor == 10) q->ring_cursor = 0;
                    if (q->ring_cursor == q->ring_write) return 0;
                }
            }
        }
    } while (again);
    return &q->slots[q->ring_cursor];
}
static inline MsgSlot *firstMessage(Ring *q, int m) {
    q->ring_cursor = q->ring_write;
    q->pump_bit = m;
    return findMessage(q);
}
static inline MsgSlot *nextMessage(Ring *q) {
    if (++q->ring_cursor == 10) q->ring_cursor = 0;
    if (q->ring_cursor == q->ring_write) return 0;
    return findMessage(q);
}

void fn_8013081c(Counter *o) {
    MsgSlot *e;
    for (e = firstMessage(&o->manager->ring, 1 << o->moduleId); e != 0; e = nextMessage(&o->manager->ring)) {
        switch (e->type) {
        case 8:
            switch (e->arg) {
            case 0: case 1: case 2: case 3: case 4: case 9:
                fn_80130c50(o, e->sender, e->arg);
                break;
            case 6:
                fn_80130f50(o, e->sender);
                break;
            }
            break;
        case 4:
            if (e->arg == 7) {
                o->flags.a0 = 1;
                o->target = o->navigator->target;
                o->flags.a1 = 1;
                o->until = 1.0f + D_80360434[0];
                o->flags.a2 = 1;
                fn_80130bd8(o);
            } else {
                o->flags.a0 = 0;
                o->cooldown = 0.0f;
                fn_80130bd8(o);
            }
            break;
        }
    }
}
