/* 801de12c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801de12c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x44]; u8 x44; char p45[0xe0 - 0x45]; char xe0[0x194 - 0xe0]; int x194; float x198; float x19c; float x1a0; float x1a4; int x1a8; int x1ac; struct F8 f1b0; } A;
typedef struct { u16 b0 : 1, b1 : 1, b2 : 1, b3 : 3, f6 : 4, r : 6; char p2[2]; A *x4; } O;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
extern void fn_80023f44(O *);
static inline void setanim(A *a, int id) {
    int k;
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = id;
    a->x198 = 0.0f;
    a->x19c = 1.0f;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = 1;
    a->x1a0 = a->x198;
    k = a->x194;
    a->x1a8 = k + 2;
    {
        float d = 0.05f * (float)a->x1a8;
        a->x1a4 = d - a->x1a0;
    }
    FUN_800abb38(a->xe0, a->xe0);
}
void fn_801de12c(O *o) {
    A *a = o->x4;
    switch (a->x1ac) {
    case 0x75:
        setanim(a, 0x1a);
        o->b2 = 1;
        o->b1 = 1;
        o->f6 = 8;
        o->x4->x44 = 1;
        {
            A *b = o->x4;
            b->x198 = 0.0f;
            b->x194 = 0;
            FUN_800abb38(b->xe0, b->xe0);
        }
        break;
    case 0x1a:
        a->x198 = 0.0f;
        a->x194 = 0;
        FUN_800abb38(a->xe0, a->xe0);
        break;
    case 0x48:
        setanim(a, 0x1a);
        o->b2 = 1;
        o->b1 = 1;
        fn_80023f44(o);
        break;
    }
}
