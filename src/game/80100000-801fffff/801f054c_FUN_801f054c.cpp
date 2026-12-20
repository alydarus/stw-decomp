/* 801f054c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f054c */
//CPP
#include "match/ctx.h"

struct Attack { int x0, x4; void *x8; char pc[0x78]; int kind; };
extern "C" int fn_801f05cc(Attack *);
extern "C" int fn_801f0ad8(Attack *);
extern "C" int fn_801f0f0c(Attack *);
extern "C" int fn_801f054c(Attack *a) {
    if (!a->x8) return 0;
    switch (a->kind) {
    case 0: return fn_801f05cc(a);
    case 1: return fn_801f0ad8(a);
    case 2: return fn_801f0f0c(a);
    case 3: return 1;
    }
    return 0;
}
