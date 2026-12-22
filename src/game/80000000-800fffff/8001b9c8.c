/* 8001b9c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001b9c8 */
#include "match/ctx.h"
typedef struct K { char p0[8]; f32 x8; char pc[4]; f32 x10; } K;
typedef struct L { char p0[0xc]; f32 xc; } L;
typedef struct FrameTime { f32 x0, dt; char p8[8]; } FrameTime;
typedef struct T { char p0[0xc]; K *xc[100]; } T;
typedef struct A {
    char p0[0xe0];
    char xe0[0x188 - 0xe0];
    T *x188;
    char p18c[0x194 - 0x18c];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8;
    int x1ac;
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    char p1b1[0x310 - 0x1b1];
    L *x310;
} A;
typedef struct O { char p0[4]; A *x4; } O;
extern FrameTime D_80360434;
extern void fn_8007b3ec(void *);
extern void FUN_800abb38(void *, void *);
/* 0.05 is the length of one animation frame */
static inline f32 seconds(int frames) { return 0.05f * frames; }
static inline void play(A *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->b80) fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = t;
    a->x19c = r;
    a->x194 = (int)(a->x198 / 0.05f);
    a->b80 = loop;
    if (loop) {
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        a->x1a4 = seconds(a->x1a8) - a->x1a0;
    }
    FUN_800abb38(a->xe0, a->xe0);
}
void fn_8001b9c8(O *o, int st, int s, u8 c)
{
    A *a = o->x4;
    f32 r = 1.0f;
    K *k = o->x4->x188->xc[s];
    f32 l = o->x4->x310->xc;
    if (l > 0.0f) {
        r = l / (k->x10 / k->x8);
        if (r > 1.2f) r = 1.2f;
    }
    if (c) {
        u8 t = 0;
        if (st >= 0x1c && st <= 0x1f) t = 1;
        if (t && o->x4->x188->xc[s]->x8 == a->x188->xc[a->x1ac]->x8) {
            if (a->x198 < k->x8 - D_80360434.dt) {
                play(a, s, a->x198, r, 0);
                return;
            }
        }
    }
    play(o->x4, s, 0.0f, r, 1);
}

