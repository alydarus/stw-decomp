/* 80134924 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80134924; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80134b18 consumes type 2 from manager +8. Layout follows MsgSlot
 * and CombatManager in w6_types.h. GC 8013622c follows the target at +0x5c,
 * and 80135b74..80135ba0 compares squared distance with the squared radius
 * to set +0x65 mask 0x10. See 8012b900 for Navigator flags at +0x3c.
 * On a full ring GC 80134acc..80134adc reports "Failed to find a message"
 * (pool 802fb4f8 + 0x172), then stores the flag through a null slot. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct MsgSlot {
    int sender;
    int arg;
    u8 is_free;
    u8 flag;
    char pad[2];
    int type;
    int listeners;
} MsgSlot;
/* The ten slots start at manager +8, as in 80134b18. */
typedef struct MsgRing {
    MsgSlot ring[10];
    u32 posted_types;
    int pump_mask;
    char padd0[0xd5 - 0xd0];
    u8 ring_live;
    s8 ring_write;
} MsgRing;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct CombatManager {
    char p[8];
    MsgRing messages;
} CombatManager;
typedef struct Navigator { char p[0x3c]; struct F8 flags3c; } Navigator;
typedef struct Steering {
    char p[0x28];
    CombatManager *manager;
    Navigator *navigator;
    char p30[0x5c - 0x30];
    void *target;
    char p60[0x65 - 0x60];
    struct F8 flags65;
} Steering;
extern void fn_80134b18(Steering *);
extern void fn_8013622c(Steering *);
extern void fn_80135100(Steering *);
extern char D_802fb4f8[];
extern void Debug_Printf(char *, ...);
extern int fn_8007bb7c(void);
static inline void cancel(MsgRing *t) {
    int k;
    for (k = 0; k < 10; k++) {
        MsgSlot *en = &t->ring[k];
        if (!en->is_free && en->type == 0x8000) {
            en->is_free = 1;
            en->type = 1;
            en->flag = 0;
            t->ring_live--;
            break;
        }
    }
}
static inline MsgSlot *allocate(MsgRing *t) {
    s8 k;
    s8 start = t->ring_write;
    k = start;
    do {
        MsgSlot *en = &t->ring[k];
        if (en->is_free) {
            en->is_free = 0;
            en->flag = 0;
            en->listeners = 0;
            en->type = 0x8000;
            t->ring_live++;
            t->ring_write = k + 1;
            if (t->ring_write == 10) t->ring_write = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    Debug_Printf(&D_802fb4f8[0x172]);
    fn_8007bb7c();
    return 0;
}
static inline s8 pending(MsgRing *t) {
    return (t->posted_types & 2) ? t->ring_live : 0;
}
void fn_80134924(Steering *o) {
    u8 flag80 = o->navigator->flags3c.a0;
    MsgRing *t = &o->manager->messages;
    t->pump_mask = 2;
    if (pending(t)) fn_80134b18(o);
    if (!flag80) {
        if (o->target) fn_8013622c(o);
        if (!o->flags65.a6) {
            u8 wasInRange = o->flags65.a3;
            fn_80135100(o);
            if (o->flags65.a3 && !wasInRange) {
                MsgRing *p = &o->manager->messages;
                MsgSlot *en;
                if (p->posted_types & 0x8000) cancel(p);
                p->posted_types |= 0x8000;
                en = allocate(p);
                en->flag = 1;
            }
        }
    } else {
        o->flags65.a5 = 0;
    }
    o->flags65.a6 = 0;
}
