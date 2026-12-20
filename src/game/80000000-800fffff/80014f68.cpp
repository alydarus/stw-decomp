/* 80014f68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct A : Activity {
    char p10[4]; unsigned int x14; unsigned int x18;
    void f();
};
void A::f() {
    if (x18 == 1) {
        if (x14) x14--;
        else {
            bf().b2 = 1;
            bf().b1 = 1;
        }
    }
    if (bf().b2) {
        loop(owner, 0);
    } else {
        int st = 0x101;
        if (*(void **)(owner->x188 + 0x410) == 0) st = 0;
        else {
            unsigned char ok = 0;
            while (!ok) {
                st = rnd(&gRnd, 3) + 0x101;
                if (HASANIM(owner, st)) ok = 1;
            }
        }
        {
            float a = 0.2f * frand(&gRnd);
            float s = 0.2f * frand(&gRnd) - a;
            loopS(owner, st, 1.0f + s);
        }
    }
}
