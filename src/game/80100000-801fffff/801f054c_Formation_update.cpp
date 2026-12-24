/* 801f054c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Formation_update */
//CPP
#include "match/ctx.h"

struct Attack { int x0, x4; void *x8; char pc[0x78]; int kind; };
extern "C" int Formation_update_circle(Attack *);
extern "C" int Formation_update_grid(Attack *);
extern "C" int Formation_update_scattered(Attack *);
extern "C" int Formation_update(Attack *a) {
    if (!a->x8) return 0;
    switch (a->kind) {
    case 0: return Formation_update_circle(a);
    case 1: return Formation_update_grid(a);
    case 2: return Formation_update_scattered(a);
    case 3: return 1;
    }
    return 0;
}
