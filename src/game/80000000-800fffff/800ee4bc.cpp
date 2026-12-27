/* 800ee4bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800ee4bc_cpp */
/* Static initialiser of the unit (.ctors): runs once before main.
   It sets only the statics of the shared header (two numbers 0x7fff and 0x4000, five colours), of which every unit has its own copy;
   nothing of the unit itself. */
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
