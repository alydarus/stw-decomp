/* 801e4590 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFiP4Unitii; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

/* Constructor of the state class with vtable 0x80331780 (bases 0x8031ccf0 and 0x8031cd00), Xbox twin 0xc2810.
   - x4c is an unsigned short: this constructor stores handler 0x801e54f0 at +8, whose only call is to exact 801e4a54; that
     method reads the field with lhz (0x801e4a6c) and declares it u16. The source field +0x52 is signed (lha here at
     0x801e46d4, and at 0x801e4854 in exact 801e47bc, the method behind handler 0x801e54d0).
   - The handler block at +8 (four handlers, two numbers) and the bases are those of exact 801e2698 (kind 0x18 there, 0x13 here).
   - The pick x1c = x14 + (x18 - x14) * random is the calculation of exact 801e3810, inlined. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef void (*Handler)();
extern "C" void fn_801e5490(), fn_801e54b0(), fn_801e54d0(), fn_801e54f0();    /* the four handlers stored below */
extern "C" float fn_80206100(void *);
extern int sda_m6630;
struct Range {
    char p0[0x14];
    float lo, hi, value;
    char p20[0xc];
    float x2c;
    void Pick() { float d = hi - lo; value = lo + d * fn_80206100(&sda_m6630); }
};
extern Range D_803cc540;
struct Flags { char p[0x753]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
extern Flags D_80448bc0;
struct Xc0 { char p[0x1d]; u8 b1d; };
struct X1a4 { char p[0x32]; u8 level; };
struct X188 { char p[0x1a4]; X1a4 *x1a4; };
struct X310 { char p[0x52]; short h52; };
struct Unit { char p0[0xc0]; Xc0 *power; char pc4[0xc4]; X188 *skeleton; char p18c[0x184]; X310 *stats; };
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
struct M { Handler x8; int xc; Handler x10, x14, x18; int x1c; M() { x8 = fn_801e54f0; xc = 0; x10 = fn_801e54d0; x14 = fn_801e54b0; x18 = fn_801e5490; x1c = 0x13; } };
struct B_8031ccf0 : A_8031cd00, M {
    int x20;
    int x24;
    int x28;
    Unit *x2c;
    int x30, x34;
    short x38;
    u8 x3a;
    int x3c, x40;
    B_8031ccf0(int a, Unit *b, int c, int d) { x24 = 0; x28 = a; x2c = b; x30 = c; x34 = d; x3a = 1; x3c = 0; x40 = 0; x38 = 0; }
    virtual ~B_8031ccf0();
};
struct D_80331780 : B_8031ccf0 {
    float x44;
    float x48;
    u16 x4c;
    u8 x4e;
    u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1;
    u8 x50;
    D_80331780(int a, Unit *b, int c, int d);
    virtual ~D_80331780();
};
D_80331780::D_80331780(int a, Unit *b, int c, int d) : B_8031ccf0(a, b, c, d) {
    x38 = 0;
    x2c->power->b1d = 0;
    c3 = 0;
    c5 = 0;
    c4 = 0;
    c6 = 0;
    x4e = 0x14;
    c0 = 0;
    c1 = 0;
    x50 = 1;
    x44 = -10.0f;
    x4c = x2c->stats->h52;
    D_803cc540.hi = 0.15f + (D_803cc540.lo = 0.05f * x2c->skeleton->x1a4->level);
    D_803cc540.Pick();
    D_803cc540.x2c = 0.75f;
    D_80448bc0.c1 = 1;
}
