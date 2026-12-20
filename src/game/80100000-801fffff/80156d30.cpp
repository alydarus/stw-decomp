/* 80156d30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80156d30 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int, char *); };
struct N { N *x0; char p4[4]; N *x8; };
struct T { N *head; char p4[4]; u8 n; char p9[3]; };
struct G { u16 h0; u16 h2; T *tab; };
struct O { char p[4]; V *v; char x8[0x10]; int x18; };
extern "C" G sda_m6df8;
extern "C" int sda_m6630;
extern "C" int fn_80206120(void *, int);
extern "C" void fn_801806ac(void *, N *);
extern "C" void fn_80180b20(void *, int);
static inline N *pick(N *n, int r) {
    int k = 0;
    while (n) {
        if (k == r) return n->x0;
        n = n->x8;
        k++;
    }
    return 0;
}
static inline void body(O *o, int a, char *b, G *g) {
    int row = o->x18;
    int r = fn_80206120(&sda_m6630, ((u8 *)g->tab)[row * g->h2 * 0xc + 8] - 1);
    N *n = pick(g->tab[row * g->h2].head, r);
    if (n) {
        fn_801806ac(o->x8, n);
        if (b) fn_80180b20(o->x8, (int)(b + 0x14));
        else fn_80180b20(o->x8, a);
    }
    if (o->v) o->v->v3(a, b);
}
extern "C" void fn_80156d30(O *o, int a, char *b) {
    body(o, a, b, &sda_m6df8);
}
