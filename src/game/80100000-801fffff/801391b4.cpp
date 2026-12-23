/* 801391b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1RP1Wii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef void (*F)();
extern "C" void fn_8013e840(), fn_8013e820(), fn_8013e800(), fn_8013e7e0(), fn_8013e7c0();
struct Tb { char p[0x18]; float x18; char q[0x98 - 0x1c]; };
extern Tb D_803a314c[];
struct CombatManager { char p[0x114]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
struct Character { char p[0xc4]; int xc4; };
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
struct M { F x8, xc, x10, x14, x18; int x1c; M() { x8 = fn_8013e840; xc = fn_8013e820; x10 = fn_8013e800; x14 = fn_8013e7e0; x18 = fn_8013e7c0; x1c = 8; } };
struct B_8031ccf0 : A_8031cd00, M {
    int x20; int x24; CombatManager *x28; Character *x2c; int x30, x34; short x38; u8 x3a; int x3c, x40;
    B_8031ccf0(CombatManager *a, Character *b, int c, int d) { x24 = 0; x28 = a; x2c = b; x30 = c; x34 = d; x3a = 1; x3c = 0; x40 = 0; x38 = 0; }
    virtual ~B_8031ccf0();
};
struct C_803236c8 : B_8031ccf0 {
    char p44[0x54 - 0x44]; float x54, x58, x5c; char p60[4]; int x64; float x68, x6c, x70, x74; int x78;
    u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; u8 b7d, b7e; char p7f; u8 b80;
    C_803236c8(CombatManager *a, Character *b, int c, int d) : B_8031ccf0(a, b, c, d) {
        x28->c0 = 1;
        c5 = 0;
        b7d = 0;
        b80 = 0;
        x64 = 0;
        x74 = -1.0f;
        c0 = 0;
        c1 = 1;
        c3 = 0;
        c6 = 0;
        c7 = 0;
        x78 = 0;
        x38 = 0;
        c2 = 1;
        b7e = 0;
        x68 = -1.0f;
        x70 = 1e30f;
        x54 = 0.0f;
        x58 = 0.0f;
        x5c = 0.0f;
        const Tb *t = &D_803a314c[x2c->xc4];
        x6c = 1.2f * t->x18;
        if (x6c < 4.0f) x6c = 4.0f;
        x6c = x6c * x6c;
    }
    virtual ~C_803236c8();
};
struct AssassinReach : C_803236c8 {
    float x84, x88; char p8c[0x94 - 0x8c];
    u8 d0:1, d1:1, d2:1, d3:1, d4:1, d5:1, d6:1, d7:1; u8 e0:1, e1:1;
    AssassinReach(CombatManager *a, Character *b, int c, int d); virtual ~AssassinReach(); void g();
};
AssassinReach::AssassinReach(CombatManager *a, Character *b, int c, int d) : C_803236c8(a, b, c, d) {
    x84 = -1.0f;
    x88 = -1.0f;
    d1 = 0;
    d2 = 1;
    d3 = 1;
    d4 = 0;
    d5 = 1;
    d6 = 1;
    d7 = 1;
    e0 = 0;
    g();
}
