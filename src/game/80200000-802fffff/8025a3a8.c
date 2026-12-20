/* 8025a3a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025a3a8 */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct Bt { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } Bt;
typedef struct P {
    char p0[0xe0];
    char xe0[0x194 - 0xe0];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8, x1ac;
    Bt x1b0;
    char p1b1[0x234 - 0x1b1];
    Bt x234;
    char p235;
    Bt x236;
} P;
typedef struct S {
    Bt x0;
    P *x4;
    char p8[0x14 - 8];
    u8 x14, x15;
} S;
extern const f32 sda2_m31d8, sda2_m31c0, sda2_m31b4;
extern char D_803c8678[];
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
void fn_801bdeac(char *, P *);
static inline void setState(P *p, int s) {
    if (p->x1b0.a) fn_8007b3ec(p->xe0);
    p->x1ac = s;
    p->x198 = sda2_m31d8;
    p->x19c = sda2_m31c0;
    p->x194 = (int)(p->x198 / sda2_m31b4);
    p->x1b0.a = 1;
    p->x1a0 = p->x198;
    p->x1a8 = p->x194 + 2;
    { f32 e = sda2_m31b4 * (f32)p->x1a8; p->x1a4 = e - p->x1a0; }
    fn_800abb38(p->xe0, p->xe0);
}
void fn_8025a3a8(S *s) {
    P *p;
    if (s->x14) {
        p = s->x4;
        p->x198 = sda2_m31d8;
        p->x194 = 0;
        fn_800abb38(p->xe0, p->xe0);
        return;
    }
    p = s->x4;
    if (p->x1ac == 0xb4) {
        p->x234.b = 0;
        setState(s->x4, 0xa1);
        if (s->x15) {
            s->x15 = 0;
            fn_801bdeac(D_803c8678, s->x4);
        }
    } else if (p->x1ac == 0xb5) {
        p->x234.b = 0;
        setState(s->x4, 0xa8);
        if (s->x15) {
            s->x15 = 0;
            fn_801bdeac(D_803c8678, s->x4);
        }
    } else if (p->x1ac != 0xe6) {
        setState(p, 0xe6);
        s->x0.b = 1;
        s->x0.c = 1;
        s->x4->x236.f = 0;
    } else {
        p->x198 = sda2_m31d8;
        p->x194 = 0;
        fn_800abb38(p->xe0, p->xe0);
    }
}
