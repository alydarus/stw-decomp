/* 801ad4c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ad4c0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The record starts with 0x0d0e0a0d at +0x4 and ends with 0x0f0a0d0e. hour .. year: 0x801ad710. The game keeps a copy of the first 0x20 bytes. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct E { int x0; int x4; int x8; int xc; u8 b10, b11, b12, hour, min, day, month, year, b18; int x1c; };
struct O { int x0; int x4; int x8; int xc; u8 b10, b11, b12, hour, min, day, month, year, b18; int x1c; char p[0x3b8 - 0x20]; int end_magic; };
extern "C" {
extern int sda_m69a0;
extern int sda_m6998;
extern E D_803c7588[];
void fn_801ad710(O *);
int fn_801ad748(O *, int);
void fn_801ae9c8(u8, O *);
void fn_801ad4c0(int i, O *p, int x);
}
void fn_801ad4c0(int i, O *p, int x) {
    sda_m69a0 = x;
    sda_m6998 = 3;
    p->x4 = 0x0d0e0a0d;
    p->x8 = 0x3bc;
    p->xc = 1;
    p->b10 = 1;
    p->b11 = 0;
    p->b12 = 0;
    p->end_magic = 0x0f0a0d0e;
    fn_801ad710(p);
    p->x0 = 0;
    p->x0 = fn_801ad748(p, 0x3bc);
    D_803c7588[i] = *(E *)p;
    fn_801ae9c8(i, p);
}
