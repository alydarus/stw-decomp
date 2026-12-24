/* 8013081c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DodgeModule_read_notes; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801305b8 sets pump_mask to 0xc. See MsgSlot and CombatManager in w6_types.h
 * for the ring, 8012b22c for the navigator target, and 80130c50 for DodgeModule fields.
 * GC 801309c0 and 801309d0 pass the message sender as the attacker. The constants
 * at r2-0x6148 and r2-0x614c are 1.0f and 0.0f. */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct Character Character;
typedef struct Navigator { char p0[0x2c]; Character *target; } Navigator;
typedef struct DodgeModule {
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
    Bits8 flags;
} DodgeModule;
extern float D_80360434[];
void DodgeModule_on_attack(DodgeModule *, Character *, int);
void DodgeModule_on_missile(DodgeModule *, Character *);
void DodgeModule_choose_state(DodgeModule *);

static inline int accepts(MsgRing *q, int type)
{
    type = q->pump_mask & type;
    return type;
}
static inline int acceptsCurrent(MsgRing *q) { return accepts(q, q->slot[q->cursor].type); }
static inline MsgSlot *findMessage(MsgRing *q) {
    u8 again;
    do {
        again = 0;
        while (q->slot[q->cursor].is_free) {
            if (++q->cursor == 10) q->cursor = 0;
            if (q->cursor == q->write) return 0;
        }
        {
            MsgSlot *e = &q->slot[q->cursor];
            if (e->listeners & q->pump_bit) {
                again = 1;
                e->is_free = 1;
                e->type = 1;
                e->flag = 0;
                q->live--;
            } else {
                e->listeners |= q->pump_bit;
                if (!acceptsCurrent(q)) {
                    again = 1;
                    if (++q->cursor == 10) q->cursor = 0;
                    if (q->cursor == q->write) return 0;
                }
            }
        }
    } while (again);
    return &q->slot[q->cursor];
}
static inline MsgSlot *firstMessage(MsgRing *q, int m) {
    q->cursor = q->write;
    q->pump_bit = m;
    return findMessage(q);
}
static inline MsgSlot *nextMessage(MsgRing *q) {
    if (++q->cursor == 10) q->cursor = 0;
    if (q->cursor == q->write) return 0;
    return findMessage(q);
}

void DodgeModule_read_notes(DodgeModule *o) {
    MsgSlot *e;
    for (e = firstMessage(&o->manager->ring, 1 << o->moduleId); e != 0; e = nextMessage(&o->manager->ring)) {
        switch (e->type) {
        case 8:
            switch (e->arg2.kind) {
            case 0: case 1: case 2: case 3: case 4: case 9:
                DodgeModule_on_attack(o, e->arg.sender, e->arg2.kind);
                break;
            case 6:
                DodgeModule_on_missile(o, e->arg.sender);
                break;
            }
            break;
        case 4:
            if (e->arg2.kind == 7) {
                o->flags.b0 = 1;
                o->target = o->navigator->target;
                o->flags.b1 = 1;
                o->until = 1.0f + D_80360434[0];
                o->flags.b2 = 1;
                DodgeModule_choose_state(o);
            } else {
                o->flags.b0 = 0;
                o->cooldown = 0.0f;
                DodgeModule_choose_state(o);
            }
            break;
        }
    }
}
