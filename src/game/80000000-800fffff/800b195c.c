/* 800b195c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b195c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct E { char p[8]; float x8; } E;
typedef struct M { char p[0xc]; E *xc[1]; } M;
typedef struct A {
    char p0[0xe0]; char xe0[0x188 - 0xe0];
    M *x188; char p18c[0x194 - 0x18c];
    int x194; float x198, x19c, x1a0, x1a4; int x1a8; int x1ac; BF x1b0;
    char p1b1[0x233 - 0x1b1]; BF x233; BF x234; char p235[0x23a - 0x235]; BF x23a;
} A;
typedef struct O { BF x0; char p1[3]; A *x4; char p8[0x18 - 8]; BF x18; } O;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
extern void fn_80046ad0(A *);
static inline void setState(A *a, int s, float d, float e, int loop) {
    if (a->x1b0.b0) fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = d;
    a->x19c = e;
    a->x194 = (int)(a->x198 / 0.05f);
    a->x1b0.b0 = loop;
    if (loop) {
        float t;
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        t = 0.05f * (float)a->x1a8;
        a->x1a4 = t - a->x1a0;
    }
    FUN_800abb38(a->xe0, a->xe0);
}
void fn_800b195c(O *o) {
    A *a = o->x4;
    u8 ok = 0;
    if (a->x23a.b1 && !a->x233.b3) ok = 1;
    if (ok) {
        switch (a->x1ac) {
        case 0xb5:
            setState(a, 0xb5, a->x188->xc[a->x1ac]->x8 - 0.001f, 0.0f, 0);
            break;
        case 0xb4:
            setState(a, 0xb4, a->x188->xc[a->x1ac]->x8 - 0.001f, 0.0f, 0);
            break;
        }
        fn_80046ad0(o->x4);
    } else {
        switch (a->x1ac) {
        case 0xb5:
            setState(a, 0xa8, 0.0f, 1.0f, 1);
            o->x18.b0 = 1;
            break;
        case 0xb4:
            setState(a, 0xa1, 0.0f, 1.0f, 1);
            o->x18.b0 = 1;
            break;
        case 0xa8:
        case 0xa1:
            setState(a, 0x1a, 0.0f, 1.0f, 1);
            o->x0.b2 = 1;
            o->x0.b1 = 1;
            break;
        case 0x1a:
            a->x198 = 0.0f;
            a->x194 = 0;
            FUN_800abb38(a->xe0, a->xe0);
            break;
        }
    }
    o->x4->x234.b0 = 0;
}
