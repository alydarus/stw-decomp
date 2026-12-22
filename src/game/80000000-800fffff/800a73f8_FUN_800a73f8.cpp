/* 800a73f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a73f8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Unit { char p0[0xe0]; char xe0[0xb4]; int x194; f32 x198; f32 x19c; f32 x1a0; f32 x1a4; int x1a8; int x1ac; Bits x1b0; };
struct O { Bits x0; char p1[3]; Unit *x4; };
extern "C" void fn_800495f0(Unit *, int);
extern "C" void fn_8007b3ec(void *);
extern "C" void FUN_800abb38(void *, void *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
static inline void Play(Unit *u, int anim, f32 speed, bool loop) {
    if (u->x1b0.b7) fn_8007b3ec(u->xe0);
    u->x1ac = anim;
    u->x198 = 0.0f;
    u->x19c = speed;
    u->x194 = (int)(u->x198 / 0.05f);
    u->x1b0.b7 = loop;
    if (loop) {
        u->x1a0 = u->x198;
        u->x1a8 = u->x194 + 2;
        u->x1a4 = FrameTime(u->x1a8) - u->x1a0;
    }
    FUN_800abb38(u->xe0, u->xe0);
}
extern "C" void fn_800a73f8(O *o) {
    if (o->x4->x1ac == 221) {
        fn_800495f0(o->x4, 2);
        o->x0.b6 = 1;
        o->x0.b5 = 1;
    }
    Play(o->x4, 26, 1.0f, true);
}
