/* 800b4e24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b4e24 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct A {
    char p0[0xc4]; int xc4; char pc8[0xe0 - 0xc8]; char xe0[0x194 - 0xe0];
    int x194; float x198, x19c, x1a0, x1a4; int x1a8; int x1ac; F8 x1b0;
} A;
typedef struct X { void *x0; char p4[0x78 - 4]; void *x78; char p7c[0x82 - 0x7c]; u16 x82; int x84; } X;
typedef struct T { F8 x0; char p1[3]; A *x4; char p8[0x24 - 8]; int x24; void *x28; F8 x2c; char p2d[3]; X **x30; } T;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38();
extern u8 fn_80264810(X *);
extern void fn_8018109c(void *);
static inline void setState(A *a, int s) {
    if (a->x1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = 0.0f;
    a->x19c = 1.0f;
    a->x194 = (int)(a->x198 / 0.05f);
    a->x1b0.a0 = 1;
    a->x1a0 = a->x198;
    a->x1a8 = a->x194 + 2;
    {
        float e = 0.05f * (float)a->x1a8;
        a->x1a4 = e - a->x1a0;
    }
    FUN_800abb38(a->xe0, a->xe0);
}
static inline u8 valid(T *t) {
    u8 r;
    if (!t->x2c.a0) {
        r = 0;
    } else if (t->x30) {
        X *x = *t->x30;
        void *p = &t->x24;
        unsigned v = t->x24;
        r = 0;
        if (p == x->x78 && v == x->x84) {
            if (x->x82 != 0 || (x->x0 && fn_80264810(x))) r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}
void fn_800b4e24(T *t) {
    A *a = t->x4;
    switch (a->x1ac) {
    case 0xc4:
        a->x198 = 0.0f;
        a->x194 = 0;
        FUN_800abb38(a->xe0, a->xe0);
        break;
    case 0xc5:
    case 0xc6:
    case 0xc7:
    case 0xc8:
        if (a->xc4 != 0x19) setState(a, 0x1a);
        else setState(a, 0xe6);
        if (t->x28) {
            if (valid(t)) fn_8018109c(&t->x24);
        }
        t->x0.a2 = 1;
        t->x0.a1 = 1;
        break;
    case 0x1a:
    case 0xe6:
        a->x198 = 0.0f;
        a->x194 = 0;
        FUN_800abb38(a->xe0, a->xe0);
        break;
    }
}
