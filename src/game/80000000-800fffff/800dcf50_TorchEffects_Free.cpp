/* 800dcf50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TorchEffects_Free */
//CPP
#include "match/ctx.h"

struct O { char p0[8]; void *effects; void *slots; char sprites[4]; };
extern "C" void __dt__4PathFv();
extern "C" void SpriteStore_Free(void *);
extern "C" void Memory_Free(void *);
extern "C" void __destroy_new_array(void *, void (*)());
extern "C" void TorchEffects_Free(O *o) {
    if (o->effects) {
        __destroy_new_array(o->effects, __dt__4PathFv);
        o->effects = 0;
    }
    if (o->slots) {
        Memory_Free(o->slots);
        o->slots = 0;
    }
    SpriteStore_Free(o->sprites);
}
