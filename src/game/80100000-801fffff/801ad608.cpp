/* 801ad608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ad608; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The record starts with 0x0d0e0a0d at +0x4 and ends with 0x0f0a0d0e. hour .. year: 0x801ad710. The game keeps a copy of the first 0x20 bytes. */
//CPP
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int x0, x4, x8, xc; u8 b10, b11, b12, hour, min, day, month, year, b18; int x1c; } S;
typedef struct { char p[0xa0]; S s; } G;
typedef struct { int x0, x4, x8, xc; u8 b10, b11, b12, hour, min, day, month, year, b18; int x1c; char p20[0xbc - 0x20]; int end_magic; } O;
extern "C" {
extern int sda_m69a0;
extern int sda_m6998;
extern G D_803c7588;
extern void fn_801ad710(O *);
extern int fn_801ad748(O *, int);
extern void fn_801aeaf4(O *);
void fn_801ad608(O *o, int a);
}
void fn_801ad608(O *o, int a) {
    S *d;
    sda_m69a0 = a;
    sda_m6998 = 3;
    o->x4 = 0x0d0e0a0d;
    o->x8 = 0x3bc;
    o->xc = 1;
    o->b10 = 1;
    o->b11 = 0;
    o->b12 = 0;
    o->end_magic = 0x0f0a0d0e;
    fn_801ad710(o);
    o->x0 = 0;
    o->x0 = fn_801ad748(o, 0xc0);
    d = &D_803c7588.s;
    *d = *(S *)o;
    fn_801aeaf4(o);
}
