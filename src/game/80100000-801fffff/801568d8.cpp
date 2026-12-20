/* 801568d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801568d8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int, int); };
struct N { N *x0; char p4[4]; N *x8; };
struct T { N *head; char p4[4]; u8 n; char p9[3]; };
struct G { u16 h0; u16 h2; T *tab; };
struct O { char p[4]; V *v; char x8[0x10]; int x18; };
extern "C" G sda_m6e00;
extern "C" int sda_m6630;
extern "C" int fn_80206120(void *, int);
extern "C" void fn_8017fd78(void *, N *);
extern "C" void fn_8017fec0(void *);
static inline N *pick(N *n, int r) {
    int k = 0;
    while (n) {
        if (k == r) return n->x0;
        n = n->x8;
        k++;
    }
    return 0;
}
static inline void body(O *o, int a, int b, G *g) {
    int row = o->x18;
    int r = fn_80206120(&sda_m6630, ((u8 *)g->tab)[row * g->h2 * 0xc + 8] - 1);
    N *n = pick(g->tab[row * g->h2].head, r);
    if (n) {
        fn_8017fd78(o->x8, n);
        fn_8017fec0(o->x8);
    }
    if (o->v) o->v->v3(a, b);
}
extern "C" void fn_801568d8(O *o, int a, int b) {
    body(o, a, b, &sda_m6e00);
}
