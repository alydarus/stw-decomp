/* 8025bf80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__1DFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct BF2 { unsigned char a : 1, f6 : 1, f5 : 1, b3 : 1, f4 : 1, c : 3; };
struct G { char p[0xc8]; int xc8; char p2[0xf4 - 0xcc]; int xf4; int xf8; u8 xfc; };
extern G *sda13_m62a8;
extern char *sda13_m69c0;
extern char D_80448bc0[];
extern "C" int fn_802638ac(void *, int, float, int);
extern "C" void fn_802556a0(void *, int);
struct D_8033df54 : Activity {
    virtual void d0();
    D_8033df54(Owner *o);
};
D_8033df54::D_8033df54(Owner *o) : Activity(o, 0xc9) {
    ((BF2 *)this)->f5 = 0;
    ((BF2 *)this)->f6 = 0;
    o->f30c.b6 = 1;
    ((BF2 *)this)->f4 = 0;
    if (o->state != 0xcc) loopN(o, 0xcc, 2);
    o->f5d0.b4 = 1;
    {
        G *g = sda13_m62a8;
        if (g->xf4 == -1) {
            g->xf4 = fn_802638ac(sda13_m69c0 + 0x124, 2, -1.0f, g->xc8);
            g->xf8 = 0;
        }
        g->xfc = 1;
        fn_802556a0(D_80448bc0, 1);
    }
}
