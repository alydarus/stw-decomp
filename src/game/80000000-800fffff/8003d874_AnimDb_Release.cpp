/* 8003d874 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimDb_Release */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Pair;
struct Cache { Pair **items; u8 *uses; };
extern "C" void AnimClip_FreeData(Pair *);
extern "C" void fn_80268d78(void *);
extern "C" void AnimDb_Release(Cache *c, s16 i) {
    if (c->uses[i]) {
        c->uses[i]--;
        if (c->uses[i] == 0) {
            AnimClip_FreeData(c->items[i]);
            fn_80268d78(c->items[i]);
            c->items[i] = 0;
        }
    }
}
