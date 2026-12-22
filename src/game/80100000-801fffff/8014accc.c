/* 8014accc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014accc */
#include "match/ctx.h"
#include "match/ent_7slots.h"
extern void fn_8014ccc4(Ent7Child *, int);
void fn_8014accc(Ent7Slots *o, s8 idx) {
    unsigned i;
    fn_8014ccc4(o->x30c[idx], 0x12);
    for (i = 0; i < o->x20e; i++) {
        if (o->x30c[i]->state == 6) fn_8014ccc4(o->x30c[i], 1);
    }
    if (o->x2e3) {
        Ent7Child *e = o->x34c;
        if (e->state == 6) fn_8014ccc4(e, 1);
    }
}
