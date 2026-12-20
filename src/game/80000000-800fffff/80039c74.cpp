/* 80039c74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80039c74 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
struct M { char p[0x52]; s16 x52; };
struct Q { char p[6]; u16 x6; char p8[0x310 - 8]; M *x310; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual Q *v42(); };
struct S { Q *p; int x4; };
struct O { char p[0x54]; int x54[5]; S x68[5]; s8 x90; char p91[3]; float x94; };
struct D { char p[0x40]; };
extern "C" D D_8035b330;
extern "C" R *fn_8006a218(D *, int);
extern "C" void fn_80039c74(O *o);
void fn_80039c74(O *o) {
    s8 i;
    o->x90 = 0;
    o->x94 = 0.0f;
    for (i = 0; i < 5; i++) {
        if (fn_8006a218(&D_8035b330, o->x54[i])->v42() != 0) {
            Q *q = fn_8006a218(&D_8035b330, o->x54[i])->v42();
            S *e = &o->x68[o->x90];
            e->p = q;
            if (q) e->x4 = q->x6;
            o->x94 = o->x94 + o->x68[o->x90].p->x310->x52;
            o->x90++;
        }
    }
    for (i = o->x90; i < 5; i++) o->x68[i].p = 0;
}
