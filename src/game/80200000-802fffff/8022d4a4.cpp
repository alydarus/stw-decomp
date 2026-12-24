/* 8022d4a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8022d4a4_cpp */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned short u16;
struct H { u16 v; H(u16 x) : v(x) {} };
struct C5 { u16 r:5; u16 g:5; u16 b:5; u16 a:1; };
inline int c5(int x) { return x >> 3; }
static H g1(0x7fff);
static H g2(0x4000);
static C5 gc[5] = {
    { c5(0), c5(255), c5(0) },
    { c5(0), c5(0), c5(255) },
    { c5(255), c5(0), c5(0) },
    { c5(0), c5(255), c5(255) },
    { c5(255), c5(255), c5(255) },
};
