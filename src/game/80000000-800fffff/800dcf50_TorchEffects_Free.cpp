/* 800dcf50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TorchEffects_Free */
//CPP
#include "match/ctx.h"

struct O { char p0[8]; void *x8; void *xc; char x10[4]; };
extern "C" void __dt__4PathFv();
extern "C" void SpriteStore_Free(void *);
extern "C" void Memory_Free(void *);
extern "C" void __destroy_new_array(void *, void (*)());
extern "C" void TorchEffects_Free(O *o) {
    if (o->x8) {
        __destroy_new_array(o->x8, __dt__4PathFv);
        o->x8 = 0;
    }
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    SpriteStore_Free(o->x10);
}
