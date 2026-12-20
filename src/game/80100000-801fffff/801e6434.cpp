/* 801e6434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801e6434 */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct GA { char p[0x8ac]; int f; int pad; };
struct GB { char p[0x408]; int f; };
struct G { char p[0xac]; GA *xac; char p2[0x11c - 0xb0]; GB *x11c; };
extern G *sda13_m69c0;
struct X188 { char p[0x668]; float x668; };
struct O9c { char p[0xc4]; int xc4; char p2[0x188 - 0xc8]; X188 *x188; char p3[0x236 - 0x18c]; B8 f236; char p4[0x5d0 - 0x237]; B8 f5d0; };
struct O34 { char p[0x65]; B8 f65; };
extern "C" void fn_80136414(O34 *, char *, char *, int);
struct T { char p0[0x2c]; char *x2c; char p30[4]; O34 *x34; char p38[0x74 - 0x38]; float x74; char p78[4]; float x7c; char p80[0x8c - 0x80]; int x8c; char p90[0x98 - 0x90]; B8 f98; char p99[3]; O9c *x9c; u8 xa0; char pa1[0xa5 - 0xa1]; B8 fa5; char pa6[2]; H h1; H h2; };
extern "C" void fn_801e6434(T *t) {
    rel(&t->h1);
    rel(&t->h2);
    t->fa5.b1 = 0;
    if (t->x8c != -1) {
        switch (t->x9c->xc4) {
        case 0x11:
            *(int *)((char *)sda13_m69c0->xac + t->x8c * 0x8b0 + 0x8ac) = 5;
            t->x8c = -1;
            break;
        case 0x33:
            *(int *)((char *)sda13_m69c0->xac + t->x8c * 0x8b0 + 0x8ac) = 5;
            t->x8c = -1;
            break;
        case 0x1f:
            *(int *)((char *)sda13_m69c0->x11c + t->x8c * 0x40c + 0x408) = 5;
            t->x8c = -1;
            break;
        }
        if (t->x9c->xc4 != 0x11) t->x9c->x188->x668 = t->x7c;
        {
            O9c *o = t->x9c;
            o->f5d0.b3 = 0;
        }
        t->x74 = 0.0f;
        t->xa0 = 0;
        t->x9c->f236.b4 = 1;
        t->f98.b4 = 0;
    }
    t->f98.b3 = 0;
    fn_80136414(t->x34, t->x2c + 0x14, t->x2c + 0x14, 0);
    t->x34->f65.b6 = 1;
}
