/* 801dc50c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801dc50c */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct P { char p0[0x18]; float x18; char p1c[0x8]; float x24; float x28; float x2c; float x30; char p34[0xac]; char xe0[4]; char pe4[0xb0]; int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; struct F8 x1b0; char p1b1[0x82]; struct F8 x233; struct F8 x234; char p235[0xb]; u8 x240; char p241[0xcb]; struct F8 x30c; char p30d[0x2e7]; int x5f4; } P;
typedef struct Q { char p0[0x548]; void *x548; } Q;
typedef struct O { struct F8 x0; char p1[0xb]; void *xc; char p10[0x8]; Q *x18; char p1c[0x54]; float x70; float x74; } O;
extern char D_80331710[];
extern char D_803af484[];
extern P *sda_m7708;
extern void __ct__17Reaction_80311b84FP9CharacteriP3HitPC5Place(O *, P *, int, int, int);
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
extern void fn_80023b50(O *);
extern void fn_801dfcc8(void *, P *);
extern void fn_80204340(void *, int, P *);
O *fn_801dc50c(O *o, P *p, int a, int b, int c) {
    float u;
    __ct__17Reaction_80311b84FP9CharacteriP3HitPC5Place(o, p, 0x24, a, b);
    o->xc = D_80331710;
    p->x30c.a1 = 1;
    o->x0.a1 = 0;
    o->x0.a2 = 0;
    if (p->x1b0.a0) fn_8007b3ec(p->xe0);
    p->x1ac = c;
    p->x198 = 0.0f;
    p->x19c = 1.6f;
    p->x194 = p->x198 / 0.05f;
    p->x1b0.a0 = 1;
    p->x1a0 = p->x198;
    p->x1a8 = p->x194 + 2;
    { float e = 0.05f * (float)p->x1a8; p->x1a4 = e - p->x1a0; }
    FUN_800abb38(p->xe0, p->xe0);
    fn_80023b50(o);
    o->x70 = p->x28;
    o->x74 = p->x18;
    o->x0.a4 = 0;
    p->x234.a0 = 1;
    p->x240 = 0;
    p->x24 = 0.0f;
    p->x28 = 16.0f;
    p->x2c = 0.0f;
    p->x30 = u;
    p->x233.a6 = 0;
    p->x233.a7 = 1;
    if (o->x18 && o->x18->x548) fn_801dfcc8(o->x18->x548, p);
    if (p == sda_m7708) {
        switch (p->x5f4) {
        case 0: fn_80204340(D_803af484, 0x5a, p); break;
        case 3:
        case 5: fn_80204340(D_803af484, 0x5d, p); break;
        case 1: fn_80204340(D_803af484, 0x5b, p); break;
        case 2: fn_80204340(D_803af484, 0x5c, p); break;
        }
    }
    return o;
}
