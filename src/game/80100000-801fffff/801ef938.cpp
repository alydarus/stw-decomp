/* 801ef938 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801ef938_cpp */
/* Static initialiser of the unit (.ctors): runs once before main.
   It sets only the statics of the shared header (two numbers 0x7fff and 0x4000, a matrix that shifts by -2000 in y, five colours),
   of which every unit has its own copy; nothing of the unit itself. */
//CPP
#include "match/ctx.h"

#pragma exceptions off

typedef unsigned short u16;
struct H { u16 v; H(u16 x) : v(x) {} };
struct C5 { u16 r:5; u16 g:5; u16 b:5; u16 a:1; };
inline int c5(int x) { return x >> 3; }
struct M44 { float m[16]; M44(float a0,float a1,float a2,float a3,float a4,float a5,float a6,float a7,float a8,float a9,float a10,float a11,float a12,float a13,float a14,float a15) { m[0]=a0;m[1]=a1;m[2]=a2;m[3]=a3;m[4]=a4;m[5]=a5;m[6]=a6;m[7]=a7;m[8]=a8;m[9]=a9;m[10]=a10;m[11]=a11;m[12]=a12;m[13]=a13;m[14]=a14;m[15]=a15; } };
static H g1(0x7fff);
static H g2(0x4000);
M44 D_803cc888(1.0f,0,0,0, 0,1.0f,0,0, 0,0,1.0f,0, 0,-2000.0f,0,1.0f);
static C5 gc[5] = {
    { c5(0), c5(255), c5(0) },
    { c5(0), c5(0), c5(255) },
    { c5(255), c5(0), c5(0) },
    { c5(0), c5(255), c5(255) },
    { c5(255), c5(255), c5(255) },
};
