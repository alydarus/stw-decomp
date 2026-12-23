/* 8000c280 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Q { char p[0x34]; void *x34; char p38[0x4c - 0x38]; void *x4c; };
struct O { Q *x0; char p4[0x18]; void **vt; };
struct W { Q *x0; char p4[0x18]; virtual void s0(); virtual void s1(); virtual void f(); };
struct V { Q **data; u32 cap; u32 n; };
extern "C" char D_80311588[];
extern "C" char D_802df550[];
extern "C" V D_8034da9c;
extern "C" Q **fn_80268b30(u32, void *, char *, int, int);
extern "C" void fn_80268d78(void *);
static inline void grow(V *v, char *b) {
    u32 w = (v->cap * 2 * sizeof(Q *) + 3) >> 2;
    Q **old = v->data;
    u32 cnt = v->n;
    u32 i;
    v->cap *= 2;
    v->n = 0;
    D_8034da9c.data = fn_80268b30(w << 2, b + 0x48, D_802df550 + 0x19c, 0x38, 4);
    for (i = 0; i < cnt; i++) D_8034da9c.data[v->n++] = old[i];
    fn_80268d78(old);
}
static inline void push(V *v, O *o, char *b) {
    if (v->n == v->cap) grow(v, b);
    D_8034da9c.data[v->n++] = o->x0;
}
extern "C" O *fn_8000c280(O *o, short del) {
    char *b;
    b = D_80311588;
    if (o != 0) {
        o->vt = (void **)(b + 0x90);
        if (o != 0) {
            o->vt = (void **)(b + 0x68);
            if (o->x0 != 0) {
                if (o->x0->x34 != 0 || o->x0->x4c != 0) ((W *)o)->f();
                push(&D_8034da9c, o, b);
                o->x0 = 0;
            }
        }
        if (del > 0) fn_80268d78(o);
    }
    return o;
}
