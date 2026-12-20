/* 8023e94c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023e94c */
//CPP
#include "match/ctx.h"

struct Node { int x0; int x4; };
struct O { char p0[0x210]; void *x210; char p214[8]; void *x21c; char p220[0xc]; Node *x22c; };
extern "C" void fn_800660bc(int *);
extern "C" void fn_80268d78(void *);
static inline void Clear(int *p) { if (p) fn_800660bc(p); }
static inline void Destroy(Node *n) {
    if (n) {
        Clear(&n->x4);
        fn_80268d78(n);
    }
}
extern "C" void fn_8023e94c(O *o) {
    if (o->x210) {
        fn_80268d78(o->x210);
        o->x210 = 0;
    }
    if (o->x21c) {
        fn_80268d78(o->x21c);
        o->x21c = 0;
    }
    if (o->x22c) {
        Destroy(o->x22c);
        o->x22c = 0;
    }
}
