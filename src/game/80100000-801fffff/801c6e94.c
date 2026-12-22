/* 801c6e94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c6e94 */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct BF { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } BF;
typedef struct A {
    char p0[0xe0]; int xe0;
    char pe4[0x194 - 0xe4]; int x194; f32 x198, x19c, x1a0, x1a4; int x1a8, x1ac; BF x1b0;
    char p1b1[0x234 - 0x1b1]; BF x234; char p235[0x240 - 0x235]; u8 x240;
} A;
typedef struct S { char p0[4]; A *x4; char p8[0x58 - 8]; BF x58; } S;
extern const f32 sda2_m4e30, sda2_m4e2c, sda2_m4e28, sda2_m4dc4;
extern int sda_m6630;
void fn_8007b3ec(int *);
void FUN_800abb38(int *, int *);
f32 fn_80206100(int *);
void fn_8015e46c(A *, int, int);
static inline f32 FrameT(int n) { f32 t = sda2_m4e28 * (f32)n; return t; }
static inline void Play(A *a, int id) {
    if (a->x1b0.a) fn_8007b3ec(&a->xe0);
    a->x1ac = id;
    a->x198 = sda2_m4e30;
    a->x19c = sda2_m4e2c;
    a->x194 = (int)(a->x198 / sda2_m4e28);
    a->x1b0.a = 1;
    a->x1a0 = a->x198;
    a->x1a8 = a->x194 + 2;
    a->x1a4 = FrameT(a->x1a8) - a->x1a0;
    FUN_800abb38(&a->xe0, &a->xe0);
}
static inline void Hold(A *a) {
    a->x198 = sda2_m4e30;
    a->x194 = 0;
    FUN_800abb38(&a->xe0, &a->xe0);
}
static inline u8 TryF5(S *s) {
    if (fn_80206100(&sda_m6630) < sda2_m4dc4) {
        fn_8015e46c(s->x4, 3, -1);
        Play(s->x4, 0xf5);
        return 1;
    }
    return 0;
}
void fn_801c6e94(S *s) {
    A *a;
    if (s->x58.b) {
        a = s->x4;
        if (a->x1ac != 0x35) {
            a->x234.a = 1;
            a->x240 = 0;
            Play(s->x4, 0x35);
        } else {
            Hold(a);
        }
    } else {
        a = s->x4;
        if (a->x1ac != 0x1a) {
            a->x234.a = 1;
            a->x240 = 0;
            Play(s->x4, 0x1a);
        } else if (!TryF5(s)) {
            Hold(s->x4);
        }
    }
}
