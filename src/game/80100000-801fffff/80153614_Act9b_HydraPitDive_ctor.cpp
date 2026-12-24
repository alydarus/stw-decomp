/* 80153614 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__18Act9b_HydraPitDiveFP3OwnUcUc */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
#ifdef __MWERKS__
#endif
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Clip { char p[8]; f32 length; };
struct S188 { char p[0xc]; Clip *anim_data[0x184]; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" float Rng_float(void *);
extern "C" void Character_SetAllianceGroup(void *, int);
extern "C" int sda_m6630;
struct Own {
    char p0[0xe0];
    char xe0[0x188 - 0xe0];
    S188 *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_time_prev;
    f32 anim_frame_err;
    int anim_frame_end;
    int anim_id;
    F8 k;
    char p1b1[0x233 - 0x1b1];
    F8 flags233;
    F8 flags234;
    char p235;
    F8 flags236;
    char p237[0x240 - 0x237];
    u8 hang_time;
    char p241[0x308 - 0x241];
    F8 flags308;
    char p309[3];
    F8 state30c;
    void start(int s, f32 d, f32 e, int n) {
        if (k.a0) ActorAnimView_CaptureBlendPose(xe0);
        anim_id = s;
        anim_time = d;
        anim_rate = e;
        anim_frame = (int)(anim_time / 0.05f);
        k.a0 = 1;
        anim_time_prev = anim_time;
        anim_frame_end = anim_frame + n;
        f32 t = 0.05f * (f32)anim_frame_end;
        anim_frame_err = t - anim_time_prev;
        MatrixBlock_StartClip(xe0, xe0);
    }
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Own *x4;
    int x8;
    virtual void v0();
    Base_80311958(Own *o) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(0x9b) {}
};
struct Act9b_HydraPitDive : Base_80311958 {
    u8 x10;
    virtual void v0();
    Act9b_HydraPitDive(Own *o, u8 c, u8 fast);
};
Act9b_HydraPitDive::Act9b_HydraPitDive(Own *o, u8 c, u8 fast) : Base_80311958(o) {
    f32 k = 1.0f;
    int st;
    o->state30c.a0 = 1;
    o->flags308.a2 = 0;
    f2 = 0;
    f1 = 0;
    o->flags234.a0 = 1;
    o->hang_time = 0;
    o->flags236.a6 = 1;
    o->flags233.a6 = 1;
    o->flags233.a7 = 0;
    o->flags233.a2 = 1;
    st = o->anim_id;
    if (fast) k *= 1.75f;
    if (st <= 0x7c && st >= 0x7a) {
        k = o->skeleton->anim_data[0x77]->length - 0.8f;
        o->start(0x77, k, 1.0f, 0xf);
    } else {
        f32 r;
        r = 0.1f - 0.2f * Rng_float(&sda_m6630);
        o->start(0x77, 0.0f, k + r, 5);
    }
    x10 = c;
    Character_SetAllianceGroup(o, 0x12);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Own, AT(Own, xe0, Shared_Character, anim) && AT(Own, skeleton, Shared_Character, anim.skeleton) && AT(Own, anim_frame, Shared_Character, anim.frame) &&
    AT(Own, anim_time, Shared_Character, anim.time) && AT(Own, anim_rate, Shared_Character, anim.speed) && AT(Own, anim_time_prev, Shared_Character, anim.loop_start) &&
    AT(Own, anim_frame_err, Shared_Character, anim.loop_length) && AT(Own, anim_frame_end, Shared_Character, anim.loop_end_frame) && AT(Own, anim_id, Shared_Character, anim.clip_id) &&
    AT(Own, k, Shared_Character, anim.flags) && AT(Own, flags233, Shared_Character, flags233) && AT(Own, flags234, Shared_Character, flags234) &&
    AT(Own, p235, Shared_Character, flags235) && AT(Own, flags236, Shared_Character, flags236) && AT(Own, hang_time, Shared_Character, hang_time) &&
    AT(Own, flags308, Shared_Character, flags308) && AT(Own, state30c, Shared_Character, state30c));
SAME_LAYOUT(Base_80311958, AT(Base_80311958, x4, Shared_ActivityData, owner) && AT(Base_80311958, x8, Shared_ActivityData, id));
