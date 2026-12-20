/* 800ace90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ace90 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
#define D4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct S { char p[0x61]; s8 b61; };
struct E { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) virtual u8 f44(); char pad[0x310 - 4]; S *x310; char p314[0x341 - 0x314]; s8 b341; char p342[0x352 - 0x342]; F8 f352; };
struct O { char p[4]; E *x4; char p8[0x18]; F8 f20; };
extern "C" u8 sda_m7252;
extern "C" s8 sda_m7251;
extern "C" u8 sda_m7250;
extern "C" s8 sda_m724f;
extern "C" int fn_800ace90(O *o, u8 flag) {
    E *e;
    if (!sda_m7251) {
        sda_m7252 = 0;
        sda_m7251 = 1;
    }
    if (!sda_m724f) {
        sda_m7250 = 0;
        sda_m724f = 1;
    }
    e = o->x4;
    if (e->b341 >= e->x310->b61 && !e->f352.a3 && !e->f44() && flag) {
        o->f20.a3 = 1;
        o->x4->f352.a3 = 1;
        return 0x30;
    }
    o->x4->f352.a3 = 0;
    if (flag) {
        int r = sda_m7252 + 0x94;
        if (++sda_m7252 == 3) sda_m7252 = 0;
        return r;
    } else {
        int r = sda_m7250 + 0x91;
        if (++sda_m7250 == 3) sda_m7250 = 0;
        return r;
    }
}
