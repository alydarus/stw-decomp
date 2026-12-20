/* 80259ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80259ad0 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0xe0]; char xe0[0x194 - 0xe0]; int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; struct F8 f1b0; } A;
typedef struct { struct F8 b; char p1[3]; A *x4; char p8[0x3a - 8]; u8 x3a; } O;
extern void fn_8007b3ec(void *);
extern void fn_800abb38(void *, void *);
static inline void start(A *a, int s) {
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = 0.0f;
    a->x19c = 1.0f;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = 1;
    a->x1a0 = a->x198;
    a->x1a8 = a->x194 + 2;
    {
        float d = 0.05f * (float)a->x1a8;
        a->x1a4 = d - a->x1a0;
    }
    fn_800abb38(a->xe0, a->xe0);
}
void fn_80259ad0(O *o) {
    if (o->x3a == 0) {
        start(o->x4, 0xc9);
    } else {
        start(o->x4, 0x1a);
        o->b.a2 = 1;
        o->b.a1 = 1;
    }
}
