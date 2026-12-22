/* 801c5880 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c5880 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct A { char p0[0xe0]; char xe0[0x194 - 0xe0]; int x194; float x198, x19c, x1a0, x1a4; int x1a8; int x1ac; B8 x1b0; char p1b1[0x234 - 0x1b1]; B8 x234; char p235[0x30c - 0x235]; B8 x30c; } A;
typedef struct O { B8 x0; char p1[3]; A *x4; char p8[0x30 - 8]; float x30; char p34[4]; int x38; } O;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);

static inline void play(A *a, int id) {
    float t;
    if (a->x1b0.b0) fn_8007b3ec(a->xe0);
    a->x1ac = id;
    a->x198 = 0.0f;
    a->x19c = 1.0f;
    a->x194 = a->x198 / 0.05f;
    a->x1b0.b0 = 1;
    a->x1a0 = a->x198;
    a->x1a8 = a->x194 + 2;
    t = 0.05f * a->x1a8;
    a->x1a4 = t - a->x1a0;
    FUN_800abb38(a->xe0, a->xe0);
}

void fn_801c5880(O *o) {
    switch (o->x38) {
    case 0:
        o->x0.b2 = 1;
        o->x0.b1 = 1;
        play(o->x4, 0);
        break;
    case 1:
        play(o->x4, 0x3c);
        o->x38 = 2;
        o->x30 = 0.3333f;
        break;
    case 2:
    case 3:
    case 4:
        o->x4->x30c.b0 = 1;
        play(o->x4, 0xca);
        o->x38 = 5;
        break;
    case 5:
        play(o->x4, 0xcc);
        o->x4->x234.b0 = 0;
        o->x0.b2 = 1;
        o->x0.b1 = 1;
        break;
    }
}
