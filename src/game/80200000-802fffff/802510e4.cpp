/* 802510e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_802510e4_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of the per-TU header statics (colour family, [FP-SINITCOL2]): two sda shorts, the RGB5A1 colour
   table, the identity matrix (m[13] = -2000) and this TU's own statics. The original compiler kept the colour table in
   .bss and pooled all TU statics on one base; MWCC 2.7 puts a dynamically-initialised aggregate in .data, so every pooled
   object is written as a .data aggregate with dynamic elements (c5) to get the same pool and code. */
#pragma exceptions off

typedef unsigned short u16;
struct H { u16 v; H(u16 x) : v(x) {} };
struct C5 { u16 r:5; u16 g:5; u16 b:5; u16 a:1; };
inline int c5(int x) { return x >> 3; }
struct P44 { float m[16]; };
struct P4 { float x, y, z, w; };
static H g1(0x7fff);
static H g2(0x4000);
C5 D_804489a0[5] = {
    { c5(0), c5(255), c5(0) },
    { c5(0), c5(0), c5(255) },
    { c5(255), c5(0), c5(0) },
    { c5(0), c5(255), c5(255) },
    { c5(255), c5(255), c5(255) },
};
struct S4 { short a, b, c, d; };
static const S4 kS = { -30, -30, -30, 0 };
S4 sda_m7ba0 = kS;

