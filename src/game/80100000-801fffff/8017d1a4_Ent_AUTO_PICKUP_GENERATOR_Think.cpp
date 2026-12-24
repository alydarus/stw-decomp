/* 8017d1a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Think__25Ent_AUTO_PICKUP_GENERATORFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct G { float x0; float x4; float x8; float xc; };
extern "C" G D_80360434;
extern "C" char sda_m6630;
extern "C" int Rng_int(char *, int);
struct Ent_AUTO_PICKUP_GENERATOR;
struct E { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(Ent_AUTO_PICKUP_GENERATOR *); };
struct Ent_AUTO_PICKUP_GENERATOR {
    char p[0x20]; E **x20; char p24[4]; u8 b28; u8 b29; u8 b2a; u8 b2b; char p2c[4]; float x30; float x34;
    void Think();
};
void Ent_AUTO_PICKUP_GENERATOR::Think() {
    x34 -= D_80360434.x4;
    if (x34 <= 0.0f) {
        s8 i;
        x34 = x30;
        if (b2b >= b28) b2b = Rng_int(&sda_m6630, b28 - 1);
        for (i = 0; i < b29; i++) {
            x20[b2b]->v4(this);
            b2b++;
            if (b28 > 2) b2b += Rng_int(&sda_m6630, b28 - 2);
            if (b2b >= b28) b2b -= b28;
        }
    }
}
