/* 800bbff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bbff8 */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct O { char p0[4]; u16 count; u16 next; char p8[4]; int *items; char x10[4]; };
extern "C" char D_8038ce20[];
extern "C" void DustParticle_Init(int, int, int, char *, char *);
extern "C" void fn_800bbff8(O *o, int a, int b) {
    if (o->next < o->count) {
        DustParticle_Init(o->items[o->next], a, b, D_8038ce20, o->x10);
        o->next++;
    }
}
