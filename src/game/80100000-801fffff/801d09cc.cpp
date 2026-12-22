/* 801d09cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d09cc */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Tgt { char p[0x18]; int x18; };
struct Obj { char p[0x53c]; Tgt *x53c; };
struct Lst { char p[0x44]; Obj **x44; int pad; u32 x4c; };
struct T { char p[0x48]; Lst *x48; };
extern "C" void fn_801e7c14(void *);
extern "C" int FUN_801e7b08(void *, int);
extern "C" void fn_801d8b34(Tgt *, int, int);
static inline void body(T *t, int a, u32 z) {
    u32 i;
    Lst *l;
    fn_801e7c14((char *)t->x48 + 0x44);
    l = t->x48;
    if ((u8)FUN_801e7b08((char *)l + 0x70, a)) {
        for (i = z; i < l->x4c; i++) {
            Tgt *g = l->x44[i]->x53c;
            if (g->x18 == 0x1b) fn_801d8b34(g, a, 0);
        }
    }
}
extern "C" void fn_801d09cc(T *t, int a) { body(t, a, 0); }
