/* 801bd380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801bd380 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct S310 { char p[0x78]; B8 f78; };
struct Ow { char p[0xc4]; int xc4; char p2[0x233 - 0xc8]; B8 f233; char p3[0x239 - 0x234]; B8 f239; char p4[0x310 - 0x23a]; S310 *x310; char p5[0x31a - 0x314]; s16 x31a; char p6[0x544 - 0x31c]; void *x544; };
extern "C" void fn_8004f294(Ow *, int, int, int);
extern "C" void fn_80206810(void *);
extern "C" int fn_8027571c(void *, Ow *);
extern "C" void fn_802755d0(void *, int *);
extern char *sda13_m69c0;
struct E { Ow *a; int b; float c, d, e; int x14; u16 x18; u8 x1a; int x1c; H h; };
struct T {
    E e[170]; s8 cnt; char pad[3]; int x1fe4;
    void stopE(E *e, int f) {
        Ow *o = e->a;
        if (!o->f233.b1 && o->x310->f78.b2) fn_8004f294(o, o->x31a, e->b, f);
        if (e->a->xc4 == 0x15) fn_80206810(e->a->x544);
        if (e->x14 == -1) x1fe4--;
        else {
            char *g = sda13_m69c0;
            int r = fn_8027571c(g + 0x134, e->a);
            fn_802755d0(g + 0x134, &r);
            e->x14 = -1;
        }
        e->a->f239.b6 = 0;
        if (e->h.obj) fn_8018109c(&e->h);
    }
};
extern "C" void fn_801bd380(T *t, E *e) { t->stopE(e, 1); }
