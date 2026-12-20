/* 801508d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801508d0 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct X1 { char p[0x254]; int x254; };
struct X2 { char p[0x3d4]; int x3d4; };
struct G { char p[0x2ec]; X1 *a[8]; X2 *b[8]; };
extern "C" G *fn_80155e18(void);
extern int sda13_m7708;
struct A1 : Activity { char p10[0x20 - 0x10]; int x20; char p24[4]; int x28; A1(); };
static const float kS = 1.0f;
extern "C" void fn_801508d0(A1 *a) {
    static float s = kS;
    loopS(a->owner, 0x31, s);
    {
        int v = a->x20;
        G *g = fn_80155e18();
        for (signed char i = 0; i < 7; i++) {
            G *e = (G *)((char *)g + i * 4);
            if (e->a[0]->x254 == 0x94) e->b[0]->x3d4 = sda13_m7708;
            else e->b[0]->x3d4 = v;
        }
    }
    a->x28 = 2;
}
