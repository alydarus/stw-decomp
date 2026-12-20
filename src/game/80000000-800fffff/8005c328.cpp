/* 8005c328 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005c328 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct E;
struct W { char p[0x50]; virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void v17(E *); virtual void v18(E *); };
struct Q { char p[0x52]; s16 x52; };
struct E { char p[0xc4]; int xc4; char pc8[0x310 - 0xc8]; Q *x310; char p314[0x31a - 0x314]; s16 x31a; };
struct G { char p[0xa8]; W *xa8[8]; };
extern "C" void fn_8004443c(E *);
extern "C" void fn_800441f8(E *, W *, int);
extern "C" void fn_8009f538(Q **);
extern "C" void fn_8005c328(G *g, E *e, int k, u8 f);
void fn_8005c328(G *g, E *e, int k, u8 f) {
    if (f) {
        float r = (float)e->x31a / (float)e->x310->x52;
        float v;
        g->xa8[e->xc4]->v17(e);
        fn_8004443c(e);
        g->xa8[k]->v18(e);
        fn_800441f8(e, g->xa8[k], k);
        fn_8009f538(&e->x310);
        v = r * (float)e->x310->x52;
        if (v < 10.0f) v = 10.0f;
        e->x31a = (int)v;
    } else {
        g->xa8[e->xc4]->v17(e);
        fn_8004443c(e);
        g->xa8[k]->v18(e);
    }
}
