/* 800b3298 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b3298 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[8]; float x8; } P28;
typedef struct { char p[0x28c]; P28 *x28c; } P;
typedef struct { char p[0xe0]; char xe0[0x188 - 0xe0]; P *x188; char p18c[0x194 - 0x18c]; int x194; float x198, x19c, x1a0, x1a4; int x1a8; int x1ac; F8 f1b0; char p1b1[0x234 - 0x1b1]; F8 f234; char p235[0x30c - 0x235]; F8 f30c; } A;
typedef struct { F8 f0; char p1[3]; A *x4; } O;
extern void fn_8007b3ec(char *);
extern void FUN_800abb38(char *, char *);
static inline void setA(A *a, int id, float len, float sp, u8 loop) {
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = id;
    a->x198 = len;
    a->x19c = sp;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    if (loop) {
        float t;
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        t = 0.05f * (float)a->x1a8;
        a->x1a4 = t - a->x1a0;
    }
    FUN_800abb38(a->xe0, a->xe0);
}
void fn_800b3298(O *o, u8 flag) {
    A *a;
    o->x4->f30c.a5 = 1;
    if (flag) {
        a = o->x4;
        if (a->x1ac == 0xa0) {
            setA(a, 0xa1, 0.0f, 1.0f, 1);
        } else {
            setA(a, 0xa1, 0.0f, 1.0f, 0);
        }
        o->f0.a1 = 0;
    } else {
        float len;
        o->f0.a1 = 1;
        a = o->x4;
        len = a->x188->x28c->x8 - 0.1f;
        setA(a, 0xa0, len, 0.0f, 0);
        o->x4->f234.a1 = 1;
    }
}
