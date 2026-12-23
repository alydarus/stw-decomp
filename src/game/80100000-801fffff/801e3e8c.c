/* 801e3e8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e3e8c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8013d894 sets state at +0xa8. 801e441c uses the leader at +0x2c to select
   the pickup at +0xc0. 8013ce10 reads the order at +0xb0. Character.state30c and
   Health.attack_state (+0x310 + 0x38) follow character_generated.h and health_generated.h.
   801e50b0 stores the type 2 message target at +0x3c.
   w6_types.h gives CombatManager.melee_flag and MsgSlot.flag. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct MsgSlot { union { float f; int i; } a; union { int i; u8 b; } t; u8 is_free; u8 flag; u8 pa[2]; int type; u32 listeners; } MsgSlot;
typedef struct Ring {
    MsgSlot e[10];
    int pad;
    int pump_mask;
    int pump_bit;
    s8 ring_cursor;
    u8 ring_live;
    s8 ring_write;
} Ring;
typedef struct CombatManager { char p0[8]; Ring q; char p1[0x11c - 0xe0]; int melee_flag; } CombatManager;
typedef struct S { char p0[0x30c]; u8 state30c; } S;
typedef struct P { char p0[0x348]; int attack_state; } P;
typedef struct O {
    char p0[0x28];
    CombatManager *manager;
    S *leader;
    char p30[0xc];
    P *target;
    char p40[0xa8 - 0x40];
    int state;
} O;
extern float sda2_m4a98, sda2_m4a74;
void fn_8013d894(O *, int);
u8 attacker_in_front_of(P *, S *, float);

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

void fn_801e3e8c(O *o) {
    MsgSlot *e;
    for (e = First(&o->manager->q); e != 0; e = Next(&o->manager->q)) {
        switch (e->type) {
        case 0x20:
            if (e->t.b == 0 && e->a.f > sda2_m4a98) {
                e->a.f = sda2_m4a74;
                if (o->state <= 1) fn_8013d894(o, 2);
            }
            break;
        case 8:
            if (e->t.i <= 2 && o->state <= 2) {
                P *p = o->target;
                if (p && p->attack_state == 1 && p && attacker_in_front_of(p, o->leader, sda2_m4a98) && !(o->leader->state30c >> 4 & 1))
                    fn_8013d894(o, 3);
            }
            break;
        case 0x2000:
            if (o->manager->melee_flag != 1) {
                e->a.f = sda2_m4a74;
                if (o->state <= 1) fn_8013d894(o, 2);
            }
            break;
        }
    }
}
