/* 800bbff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_StartHitSparks */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct O { char p0[4]; u16 count; u16 next; char p8[4]; void **items; char sprites[4]; };
extern "C" char D_8038ce20[];
extern "C" void DustParticle_Init(void *, void *, void *, char *, char *);
extern "C" void DustEffects_StartHitSparks(O *o, void *a, void *b) {
    if (o->next < o->count) {
        DustParticle_Init(o->items[o->next], a, b, D_8038ce20, o->sprites);
        o->next++;
    }
}
