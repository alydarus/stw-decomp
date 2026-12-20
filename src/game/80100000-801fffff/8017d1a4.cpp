/* 8017d1a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017d1a4__1OFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct G { float x0; float x4; float x8; float xc; };
extern "C" G D_80360434;
extern "C" char sda_m6630;
extern "C" int fn_80206120(char *, int);
struct O;
struct E { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(O *); };
struct O {
    char p[0x20]; E **x20; char p24[4]; u8 b28; u8 b29; u8 b2a; u8 b2b; char p2c[4]; float x30; float x34;
    void fn_8017d1a4();
};
void O::fn_8017d1a4() {
    x34 -= D_80360434.x4;
    if (x34 <= 0.0f) {
        s8 i;
        x34 = x30;
        if (b2b >= b28) b2b = fn_80206120(&sda_m6630, b28 - 1);
        for (i = 0; i < b29; i++) {
            x20[b2b]->v4(this);
            b2b++;
            if (b28 > 2) b2b += fn_80206120(&sda_m6630, b28 - 2);
            if (b2b >= b28) b2b -= b28;
        }
    }
}
