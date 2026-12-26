/* 80278cbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80278cbc_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser: two sda shorts, 32 effect presets built by the out-of-line Fx ctor (colour and offset passed by
   value = caller copies), 6 preset tables, a 6-slot set, the identity matrix (out-of-line 16-float ctor, m[13] = -2000)
   and the RGB5A1 colour table. All pooled objects are .data aggregates (see [FP-SINITCOL2]); ctors called by hand. */
#pragma exceptions off
typedef unsigned short u16; typedef unsigned char u8;
struct H { u16 v; H(u16 x) : v(x) {} };
struct C5 { u16 r:5; u16 g:5; u16 b:5; u16 a:1; };
inline int c5(int x) { return x >> 3; }
struct GC { u8 r, g, b, a; };
struct V3 { float x, y, z, w; V3(float a, float b, float c) : x(a), y(b), z(c) {} };   /* 16-byte offset temp; w gets no value and nothing reads it (the Fx ctor reads x, y, z only) */
struct Fx { u8 a, b; u16 c; GC col; float x8, xc, x10, x14, x18; };
struct M44 { float m[16]; };
extern "C" void FireStyle_ctor(Fx *self, u8 a, u8 b, GC col, u16 c, const V3 &v, float x18, float x8);   /* Fx ctor (this TU) */
extern "C" void __ct__3M44Fffffffffffffffff(M44 *self, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
static H g1(0x7fff);
static H g2(0x4000);
static const GC kc0 = { 0x80, 0x64, 0x64, 0x40 };
static const GC kc1 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc2 = { 0x80, 0x78, 0x78, 0x3c };
static const GC kc3 = { 0x80, 0x80, 0x80, 0x50 };
static const GC kc4 = { 0x2c, 0x2c, 0x2c, 0x20 };
static const GC kc5 = { 0x42, 0x42, 0x42, 0x30 };
static const GC kc6 = { 0x80, 0x78, 0x78, 0x30 };
static const GC kc7 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc8 = { 0x80, 0x78, 0x78, 0x30 };
static const GC kc9 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc10 = { 0x80, 0x78, 0x78, 0x30 };
static const GC kc11 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc12 = { 0x80, 0x78, 0x78, 0x30 };
static const GC kc13 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc14 = { 0x80, 0x78, 0x78, 0x40 };
static const GC kc15 = { 0x80, 0x80, 0x80, 0x60 };
static const GC kc16 = { 0x80, 0x78, 0x78, 0x3c };
static const GC kc17 = { 0x80, 0x80, 0x80, 0x50 };
static const GC kc18 = { 0x80, 0x78, 0x78, 0x40 };
static const GC kc19 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc20 = { 0x80, 0x78, 0x78, 0x30 };
static const GC kc21 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc22 = { 0x80, 0x78, 0x78, 0x20 };
static const GC kc23 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc24 = { 0x80, 0x78, 0x78, 0x20 };
static const GC kc25 = { 0x80, 0x80, 0x80, 0x40 };
static const GC kc26 = { 0x80, 0x64, 0x64, 0x40 };
static const GC kc27 = { 0x80, 0x80, 0x80, 0x60 };
static const GC kc28 = { 0x80, 0x78, 0x78, 0x3c };
static const GC kc29 = { 0x80, 0x80, 0x80, 0x50 };
static const GC kc30 = { 0x2c, 0x2c, 0x2c, 0x20 };
static const GC kc31 = { 0x42, 0x42, 0x42, 0x30 };
#pragma explicit_zero_data on
static Fx e0 = { 0 };
static Fx e1 = { 0 };
static Fx e2 = { 0 };
static Fx e3 = { 0 };
static Fx e4 = { 0 };
static Fx e5 = { 0 };
static Fx e6 = { 0 };
static Fx e7 = { 0 };
static Fx e8 = { 0 };
static Fx e9 = { 0 };
static Fx e10 = { 0 };
static Fx e11 = { 0 };
static Fx e12 = { 0 };
static Fx e13 = { 0 };
static Fx e14 = { 0 };
static Fx e15 = { 0 };
static Fx e16 = { 0 };
static Fx e17 = { 0 };
static Fx e18 = { 0 };
static Fx e19 = { 0 };
static Fx e20 = { 0 };
static Fx e21 = { 0 };
static Fx e22 = { 0 };
static Fx e23 = { 0 };
static Fx e24 = { 0 };
static Fx e25 = { 0 };
static Fx e26 = { 0 };
static Fx e27 = { 0 };
static Fx e28 = { 0 };
static Fx e29 = { 0 };
static Fx e30 = { 0 };
static Fx e31 = { 0 };
#pragma explicit_zero_data reset
struct R0 { R0() { FireStyle_ctor(&e0, 10, 5, kc0, 5, V3(-0.5f, 0.5f, -0.5f), 0.999000013f, 0.949999988f); } }; static R0 gr0;
struct R1 { R1() { FireStyle_ctor(&e1, 20, 5, kc1, 25, V3(0.5f, 0.75f, 0.5f), 1.01999998f, 1.04999995f); } }; static R1 gr1;
struct R2 { R2() { FireStyle_ctor(&e2, 20, 10, kc2, 80, V3(-0.5f, 1.0f, -0.5f), 1.00100005f, 0.899999976f); } }; static R2 gr2;
struct R3 { R3() { FireStyle_ctor(&e3, 30, 15, kc3, 100, V3(0.5f, 2.0f, 0.5f), 1.00199997f, 0.999000013f); } }; static R3 gr3;
struct R4 { R4() { FireStyle_ctor(&e4, 30, 15, kc4, 80, V3(-0.5f, 1.0f, -0.5f), 1.00100005f, 0.899999976f); } }; static R4 gr4;
struct R5 { R5() { FireStyle_ctor(&e5, 40, 15, kc5, 120, V3(0.5f, 2.0f, 0.5f), 1.00199997f, 0.999000013f); } }; static R5 gr5;
struct R6 { R6() { FireStyle_ctor(&e6, 10, 5, kc6, 8, V3(-0.5f, 0.5f, -0.5f), 0.999000013f, 0.899999976f); } }; static R6 gr6;
struct R7 { R7() { FireStyle_ctor(&e7, 20, 5, kc7, 16, V3(0.5f, 1.0f, 0.5f), 1.01999998f, 0.99000001f); } }; static R7 gr7;
struct R8 { R8() { FireStyle_ctor(&e8, 20, 10, kc8, 80, V3(-0.400000006f, 1.0f, -0.400000006f), 1.00100005f, 0.899999976f); } }; static R8 gr8;
struct R9 { R9() { FireStyle_ctor(&e9, 30, 15, kc9, 120, V3(0.400000006f, 2.0f, 0.400000006f), 1.00199997f, 0.999000013f); } }; static R9 gr9;
struct R10 { R10() { FireStyle_ctor(&e10, 20, 5, kc10, 30, V3(-0.25f, 0.25f, -0.25f), 0.999000013f, 0.899999976f); } }; static R10 gr10;
struct R11 { R11() { FireStyle_ctor(&e11, 30, 5, kc11, 40, V3(0.25f, 0.5f, 0.25f), 1.01999998f, 0.99000001f); } }; static R11 gr11;
struct R12 { R12() { FireStyle_ctor(&e12, 10, 5, kc12, 30, V3(-0.400000006f, 1.0f, -0.400000006f), 1.00100005f, 0.899999976f); } }; static R12 gr12;
struct R13 { R13() { FireStyle_ctor(&e13, 20, 5, kc13, 60, V3(0.400000006f, 2.0f, 0.400000006f), 1.00199997f, 0.999000013f); } }; static R13 gr13;
struct R14 { R14() { FireStyle_ctor(&e14, 5, 5, kc14, 5, V3(-0.25f, 0.25f, -0.25f), 0.999000013f, 0.949999988f); } }; static R14 gr14;
struct R15 { R15() { FireStyle_ctor(&e15, 15, 5, kc15, 40, V3(0.25f, 0.5f, 0.25f), 1.01999998f, 1.04999995f); } }; static R15 gr15;
struct R16 { R16() { FireStyle_ctor(&e16, 10, 5, kc16, 50, V3(-0.5f, 1.0f, -0.5f), 1.00100005f, 0.899999976f); } }; static R16 gr16;
struct R17 { R17() { FireStyle_ctor(&e17, 20, 10, kc17, 150, V3(0.5f, 3.0f, 0.5f), 1.00199997f, 0.999000013f); } }; static R17 gr17;
struct R18 { R18() { FireStyle_ctor(&e18, 10, 5, kc18, 8, V3(-0.5f, 0.5f, -0.5f), 0.999000013f, 0.899999976f); } }; static R18 gr18;
struct R19 { R19() { FireStyle_ctor(&e19, 20, 5, kc19, 16, V3(0.5f, 1.0f, 0.5f), 1.01999998f, 0.99000001f); } }; static R19 gr19;
struct R20 { R20() { FireStyle_ctor(&e20, 20, 10, kc20, 80, V3(-0.400000006f, 1.0f, -0.400000006f), 1.00100005f, 0.899999976f); } }; static R20 gr20;
struct R21 { R21() { FireStyle_ctor(&e21, 30, 15, kc21, 120, V3(0.800000012f, 2.0f, 0.800000012f), 1.00199997f, 0.999000013f); } }; static R21 gr21;
struct R22 { R22() { FireStyle_ctor(&e22, 20, 5, kc22, 20, V3(-0.25f, 0.25f, -0.25f), 0.999000013f, 0.899999976f); } }; static R22 gr22;
struct R23 { R23() { FireStyle_ctor(&e23, 30, 5, kc23, 30, V3(0.25f, 0.5f, 0.25f), 1.01999998f, 0.99000001f); } }; static R23 gr23;
struct R24 { R24() { FireStyle_ctor(&e24, 10, 5, kc24, 25, V3(-0.400000006f, 1.0f, -0.400000006f), 1.00100005f, 0.899999976f); } }; static R24 gr24;
struct R25 { R25() { FireStyle_ctor(&e25, 20, 5, kc25, 50, V3(0.800000012f, 2.0f, 0.800000012f), 1.00199997f, 0.999000013f); } }; static R25 gr25;
struct R26 { R26() { FireStyle_ctor(&e26, 5, 3, kc26, 2, V3(-0.0500000007f, 0.0500000007f, -0.0500000007f), 0.999000013f, 0.949999988f); } }; static R26 gr26;
struct R27 { R27() { FireStyle_ctor(&e27, 10, 3, kc27, 8, V3(0.0500000007f, 0.075000003f, 0.0500000007f), 1.01999998f, 1.04999995f); } }; static R27 gr27;
struct R28 { R28() { FireStyle_ctor(&e28, 10, 5, kc28, 20, V3(-0.5f, 1.0f, -0.5f), 1.00100005f, 0.899999976f); } }; static R28 gr28;
struct R29 { R29() { FireStyle_ctor(&e29, 15, 5, kc29, 30, V3(0.5f, 2.0f, 0.5f), 1.00199997f, 0.999000013f); } }; static R29 gr29;
struct R30 { R30() { FireStyle_ctor(&e30, 15, 10, kc30, 20, V3(-0.5f, 1.0f, -0.5f), 1.00100005f, 0.899999976f); } }; static R30 gr30;
struct R31 { R31() { FireStyle_ctor(&e31, 20, 10, kc31, 40, V3(0.5f, 2.0f, 0.5f), 1.00199997f, 0.999000013f); } }; static R31 gr31;
#pragma explicit_zero_data on
static Fx *t0[6] = { 0 };
#pragma explicit_zero_data reset
struct RT0 { RT0() { t0[0] = (&e0); t0[1] = (&e1); t0[2] = (&e2); t0[3] = (&e3); t0[4] = (&e4); t0[5] = (&e5); } }; static RT0 grt0;
#pragma explicit_zero_data on
static Fx *t1[6] = { 0 };
#pragma explicit_zero_data reset
struct RT1 { RT1() { t1[0] = (&e6); t1[1] = (&e7); t1[2] = (&e8); t1[3] = (&e9); t1[4] = 0; t1[5] = 0; } }; static RT1 grt1;
#pragma explicit_zero_data on
static Fx *t2[6] = { 0 };
#pragma explicit_zero_data reset
struct RT2 { RT2() { t2[0] = (&e10); t2[1] = (&e11); t2[2] = (&e12); t2[3] = (&e13); t2[4] = 0; t2[5] = 0; } }; static RT2 grt2;
#pragma explicit_zero_data on
static Fx *t3[6] = { 0 };
#pragma explicit_zero_data reset
struct RT3 { RT3() { t3[0] = (&e14); t3[1] = (&e15); t3[2] = (&e16); t3[3] = (&e17); t3[4] = 0; t3[5] = 0; } }; static RT3 grt3;
#pragma explicit_zero_data on
static Fx *t4[6] = { 0 };
#pragma explicit_zero_data reset
struct RT4 { RT4() { t4[0] = (&e18); t4[1] = (&e19); t4[2] = (&e20); t4[3] = (&e21); t4[4] = 0; t4[5] = 0; } }; static RT4 grt4;
#pragma explicit_zero_data on
static Fx *t5[6] = { 0 };
#pragma explicit_zero_data reset
struct RT5 { RT5() { t5[0] = (&e22); t5[1] = (&e23); t5[2] = (&e24); t5[3] = (&e25); t5[4] = 0; t5[5] = 0; } }; static RT5 grt5;
#pragma explicit_zero_data on
static Fx *gs[6] = { 0 };
#pragma explicit_zero_data reset
struct RS { RS() { gs[0] = &e26; gs[1] = &e27; gs[2] = &e28; gs[3] = &e29; gs[4] = &e30; gs[5] = &e31; } }; static RS grs;
#pragma explicit_zero_data on
static M44 gm = { 0 };
#pragma explicit_zero_data reset
struct RM { RM() { __ct__3M44Fffffffffffffffff(&gm, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f); } }; static RM grm;
static C5 gc[5] = {
    { c5(0), c5(255), c5(0) },
    { c5(0), c5(0), c5(255) },
    { c5(255), c5(0), c5(0) },
    { c5(0), c5(255), c5(255) },
    { c5(255), c5(255), c5(255) },
};

/* the styles of a burning character, by CharacterFireEffect.style */
extern "C" Fx **D_8033f70c[11] = { t0, t0, t0, t0, t0, t3, t1, t2, t4, t5, gs };
