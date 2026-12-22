/* 80025334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80025334 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Stats { char p0[0x2c]; f32 x2c; };
struct Unit { char p0[0xc4]; int xc4; char pc8[0x18]; char xe0[0xb4]; int x194; f32 x198; f32 x19c; f32 x1a0; f32 x1a4; int x1a8; int x1ac; Bits x1b0; char p1b1[0x82]; Bits x233; char p234[0xdc]; Stats *x310; };
struct O { u16 x0_10 : 6, x0_6 : 4, x0_0 : 6; char p2[2]; Unit *x4; char p8[0x10]; Unit *x18; char p1c[0x18]; u8 x34; char p35[3]; u8 x38; u8 x39; char p3a[0x32]; u8 x6c; char p6d[3]; Bits x70; };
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
extern "C" void fn_80025334(O *o) {
    if (o->x18 && o->x18->x233.b6) return;
    Unit *u = o->x4;
    int character = u->xc4;
    int anim = u->x1ac;
    /* the animation that follows this one for characters with linked attacks, 388 = none */
    int next = 388;
    if (character == 7) {
        if (anim == 76) next = 56;
        if (anim == 50) next = 57;
    }
    if (character == 56) {
        if (anim == 49) next = 76;
        if (anim == 76) next = 85;
        if (anim == 85) next = 94;
    }
    if (character == 16) {
        if (anim == 51) next = 78;
    }
    if (character == 36) {
        if (anim == 49) next = 76;
        if (anim == 76) next = 85;
        if (anim == 85) next = 94;
        if (anim == 52) next = 79;
        if (anim == 79) next = 88;
        if (anim == 88) next = 95;
        if (anim == 55) next = 82;
        if (anim == 82) next = 91;
        if (anim == 91) next = 96;
    }
    if (next != 388) {
        Play(u, next, u->x310->x2c, false);
        o->x0_6 = 2;
        o->x70.b7 = 0;
        o->x6c = 0;
        o->x34 = 0;
        o->x38 = 0;
        o->x39 = 0;
    }
}
