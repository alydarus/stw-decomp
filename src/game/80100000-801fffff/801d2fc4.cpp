/* 801d2fc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d2fc4 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct H;
struct T { virtual void s0(); virtual void s1(); virtual void s2(); virtual void go(void *, H *); };
struct H { char p[6]; u16 x6; char p8[0x14 - 8]; char x14[4]; };
struct O { char p[0x20]; int x20; int x24; char p28[4]; T **x2c; char p30[4]; T **x34; char p38[4]; T **x3c; char p40[8]; u32 x48; u32 x4c; u32 x50; char p54[0x64 - 0x54]; H *x64; u32 x68; };
extern "C" u32 D_804575a0[];
extern "C" char D_80301e98[];
extern "C" char sda_m6630;
extern "C" u8 fn_8015b128(int);
extern "C" u8 fn_8015b440(int);
extern "C" int fn_80206120(void *, int);
extern "C" void fn_8007bad8(char *, ...);
static inline u8 valid(O *o, int z) {
    u8 r = z;
    o->x24 = z;
    if (z || !o->x64) return r;
    if (o->x68 != o->x64->x6) o->x64 = (H *)z;
    else r = 1;
    return r;
}
static inline u8 busy() {
    u8 r;
    if (fn_8015b128(3) || fn_8015b440(3) || fn_8015b128(2) || fn_8015b440(2) || D_804575a0[0]) r = 1;
    else r = 0;
    return r;
}
extern "C" void fn_801d2fc4(O *o) {
    T *t = 0;
    u8 ok = 0;
    if (valid(o, 0) && busy()) {
        switch (o->x20) {
        case 0:
            if (o->x48) {
                t = o->x2c[fn_80206120(&sda_m6630, o->x48 - 1)];
            }
            break;
        case 1:
            if (o->x4c) {
                t = o->x34[fn_80206120(&sda_m6630, o->x4c - 1)];
            }
            break;
        case 2:
            if (o->x50) {
                t = o->x3c[fn_80206120(&sda_m6630, o->x50 - 1)];
            }
            break;
        }
        if (t) {
            fn_8007bad8(D_80301e98 + 0x28d);
            o->x24 = 4;
            { H *h = o->x64; t->go(h->x14, h); }
            ok = 1;
        }
    }
    if (!ok) {
        o->x24 = 0;
    }
}
