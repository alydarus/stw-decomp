/* 801cbf4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__21Actc2_BombOrRapidFireFP9CharacterP1Qi */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Q { char p[6]; u16 x6; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
struct Character {
    char p0[0xe0]; char xe0[0x194 - 0xe0];
    int x194; f32 x198; f32 x19c; f32 x1a0; f32 x1a4; int x1a8; int x1ac;
    bool k0 : 1; u8 k1 : 1; u8 k2 : 1; u8 k3 : 1; u8 k4 : 1; u8 k5 : 1; u8 k6 : 1; u8 k7 : 1;
    char p1b1[0x30c - 0x1b1];
    u8 q0 : 1; u8 q1 : 1; u8 q2 : 1; u8 q3 : 1; u8 q4 : 1; u8 q5 : 1; u8 q6 : 1; u8 q7 : 1;
    void start(int s, f32 d, bool one) {
        if (k0) ActorAnimView_CaptureBlendPose(xe0);
        x1ac = s;
        x198 = d;
        x19c = 1.0f;
        x194 = (int)(x198 / 0.05f);
        k0 = one;
        x1a0 = x198;
        x1a8 = x194 + 2;
        f32 e = 0.05f * (f32)x1a8; x1a4 = e - x1a0;
        MatrixBlock_StartClip(xe0, xe0);
    }
};
struct Base_80311958 {
    union {
        u16 hw;
        struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; } b;
    };
    Character *x4; int x8;
    virtual void f0();
    Base_80311958(Character *o) {
        hw = __rlwimi(hw, 0, 13, 18, 18);
        hw = __rlwimi(hw, 0, 12, 19, 19);
        hw = __rlwimi(hw, 1, 11, 20, 20);
        hw = __rlwimi(hw, 0, 10, 21, 21);
        hw = __rlwimi(hw, 0, 4, 27, 27);
        x4 = o; x8 = 0xc2;
    }
};
struct Actc2_BombOrRapidFire : Base_80311958 {
    Q *x10; int x14; int x18; f32 x1c; int x20; u8 x24;
    u8 c0 : 1; u8 c1 : 1; u8 c2 : 1; u8 c3 : 1;
    virtual void f0();
    Actc2_BombOrRapidFire(Character *o, Q *q, int m);
};
Actc2_BombOrRapidFire::Actc2_BombOrRapidFire(Character *o, Q *q, int m) : Base_80311958(o), x10(0) {
    o->q7 = 1;
    b.b2 = 0;
    b.b1 = 0;
    x10 = q;
    if (q) x14 = q->x6;
    x18 = m;
    switch (x18) {
    case 1:
        o->q1 = 1;
        o->start(0x3b, 0.0f, 1);
        break;
    case 2:
        o->start(0x3c, 0.0f, 1);
        break;
    }
    c0 = 0;
    x1c = 0.0f;
    x24 = 0;
    c1 = 0;
    c2 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Q, AT(Q, x6, Shared_Character, uid));
SAME_LAYOUT(Character, AT(Character, xe0, Shared_Character, anim) && AT(Character, x194, Shared_Character, anim.frame) && AT(Character, x198, Shared_Character, anim.time) &&
    AT(Character, x19c, Shared_Character, anim.speed) && AT(Character, x1a0, Shared_Character, anim.loop_start) && AT(Character, x1a4, Shared_Character, anim.loop_length) &&
    AT(Character, x1a8, Shared_Character, anim.loop_end_frame) && AT(Character, x1ac, Shared_Character, anim.clip_id) && AFTER(Character, x1ac, Shared_Character, anim.flags) &&
    AFTER(Character, p1b1, Shared_Character, state30c));
SAME_LAYOUT(Base_80311958, AT(Base_80311958, x4, Shared_ActivityData, owner) && AT(Base_80311958, x8, Shared_ActivityData, id));
