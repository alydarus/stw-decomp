/* select_slot_pending @ 8014c84c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
u8 fn_8014db4c(Ent7Child *);
void fn_8014e9f8(ActivityData *, int, void *);
Ent7Slots *fn_80155e18(void);
void fn_8014ccc4(Ent7Child *, int);
int fn_8014c84c(Ent7Child *p, void *b, s8 c) {
    if (fn_8014db4c(p) != 0) {
        Character *o = p->host;
        if (o->activity.data.flags.half.f1 || o->activity.data.flags.half.f2) {
            Ent7Slots *m;
            u8 k;
            p->x54.bits.b6 = 0;
            fn_8014e9f8(&p->host->activity.data, p->slot, b);
            k = p->slot;
            m = fn_80155e18();
            m->x28 = m->x28 + 1;
            m->x2c = 0.0f;
            m->x212 = k;
            m->x230[c] = m->x2ec[(s8)k];
            m->x214[c] = m->x2ec[(s8)k];
            fn_8014ccc4(p, 0xe);
            return 1;
        }
    }
    return 0;
}
