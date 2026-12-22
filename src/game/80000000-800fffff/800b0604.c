/* 800b0604 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b0604 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct K { char p[8]; float x8; } K;
typedef struct T { char p[0xc]; K *k[1]; } T;
typedef struct A {
    char p[0xc4];
    int xc4;
    char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0];
    T *x188;
    char p18c[0x194 - 0x18c];
    int x194;
    float x198;
    float x19c;
    float x1a0;
    float x1a4;
    int x1a8;
    int x1ac;
    struct F8 f1b0;
    char p1b1[0x236 - 0x1b1];
    struct F8 f236;
} A;
typedef struct O { char p[4]; A *x4; char p8[8]; int x10; int x14; } O;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
static inline void play(A *a, int s, float t, float r, u8 loop) {
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = t;
    a->x19c = r;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    if (loop) {
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        {
            float d = 0.05f * (float)a->x1a8;
            a->x1a4 = d - a->x1a0;
        }
    }
    FUN_800abb38(a->xe0, a->xe0);
}
void fn_800b0604(O *o, u8 c) {
    o->x4->f236.a2 = 1;
    o->x4->f236.a5 = 0;
    if (o->x14 == 1 && o->x4->xc4 == 7) {
        A *a = o->x4;
        play(a, o->x10 + 6, 0.0f, 1.0f, 1);
    } else {
        float r = 1.0f;
        if (c) r = 2.0f;
        play(o->x4, o->x10 + 4, 0.0f, r, 1);
    }
    o->x14 = 3;
}
