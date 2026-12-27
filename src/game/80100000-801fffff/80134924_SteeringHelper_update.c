/* 80134924 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SteeringHelper_update; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80134b18 consumes type 2 from manager +8. Layout follows MsgSlot
 * and CombatManager in w6_types.h. GC 8013622c follows the target at +0x5c,
 * and 80135b74..80135ba0 compares squared distance with the squared radius
 * to set +0x65 mask 0x10. See 8012b900 for Navigator flags at +0x3c.
 * On a full ring GC 80134acc..80134adc reports "Failed to find a message"
 * (pool 802fb4f8 + 0x172), then stores the flag through a null slot. */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
/* The ten slots start at manager +8, as in 80134b18. */
typedef struct Navigator { char p[0x3c]; struct Bits8 flags3c; } Navigator;
typedef struct Steering {
    char p[0x28];
    CombatManager *manager;
    Navigator *navigator;
    char p30[0x5c - 0x30];
    void *target;
    char p60[0x65 - 0x60];
    struct Bits8 flags65;
} Steering;
extern void SteeringHelper_read_notes(Steering *);
extern void SteeringHelper_update_look(Steering *);
extern void SteeringHelper_move(Steering *);
extern char D_802fb4f8[];
extern void Debug_Printf(char *, ...);
extern int Debug_FlushPrint_stub(void);
static inline void cancel(MsgRing *t) {
    int k;
    for (k = 0; k < 10; k++) {
        MsgSlot *en = &t->slot[k];
        if (!en->is_free && en->type == 0x8000) {
            en->is_free = 1;
            en->type = 1;
            en->flag = 0;
            t->live--;
            break;
        }
    }
}
static inline MsgSlot *allocate(MsgRing *t) {
    s8 k;
    s8 start = t->write;
    k = start;
    do {
        MsgSlot *en = &t->slot[k];
        if (en->is_free) {
            en->is_free = 0;
            en->flag = 0;
            en->listeners = 0;
            en->type = 0x8000;
            t->live++;
            t->write = k + 1;
            if (t->write == 10) t->write = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    Debug_Printf(&D_802fb4f8[0x172]);
    Debug_FlushPrint_stub();
    return 0;
}
static inline s8 pending(MsgRing *t) {
    return (t->posted_types & 2) ? t->live : 0;
}
void SteeringHelper_update(Steering *o) {
    u8 flag80 = o->navigator->flags3c.b0;
    MsgRing *t = &o->manager->ring;
    t->pump_mask = 2;
    if (pending(t)) SteeringHelper_read_notes(o);
    if (!flag80) {
        if (o->target) SteeringHelper_update_look(o);
        if (!o->flags65.b6) {
            u8 wasInRange = o->flags65.b3;
            SteeringHelper_move(o);
            if (o->flags65.b3 && !wasInRange) {
                MsgRing *p = &o->manager->ring;
                MsgSlot *en;
                if (p->posted_types & 0x8000) cancel(p);
                p->posted_types |= 0x8000;
                en = allocate(p);
                en->flag = 1;
            }
        }
    } else {
        o->flags65.b5 = 0;
    }
    o->flags65.b6 = 0;
}
