/* 8001d064 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10Act69_KickFP9CharacteriP1SRC2V4f */
/* Field names: character_generated.h; impact_time, offset_z (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Constructor of an aimed follow action (base vtable 80311958, own vtable 80311930; same Base_80311958 as 8000ec30 and
   8001d9ac): starts the owner's animation st, turns the offset point by ang, raises it and hands it on.
   ORIGINAL READS UNSET VALUE: x24.w is stored from f31, which is never set in this function (stfs f31, 0x30 at
   8001d288); fix for PC port: pass 0.0f. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    void set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    void add(f32 a, f32 b, f32 c) { x += a; y += b; z += c; }
    void add(const V4 &v) { x += v.x; y += v.y; z += v.z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct P { char p[0x28]; f32 offset_z; char p2c[0x38 - 0x2c]; f32 impact_time; };
struct Skeleton { char p[0xc]; P *xc[1]; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void SoundEvents_PlayOnCharacter(void *, int, struct Character *);
extern "C" void ActorAnimView_GetRootMotion(void *, V4 *, f32);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Grid_DropPointToFloor(void *, V4 *);
extern "C" char D_803af484[];
extern "C" void *sda_m7538;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual u8 vb8();
};
/* functions of this file on the shared Character */
struct Own : Character {
    void start(int id, f32 d) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = id;
        anim.time = d;
        anim.speed = 1.0f;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = 1;
        anim.loop_start = anim.time;
        anim.loop_end_frame = anim.frame + 2;
        f32 tt = 0.05f * (f32)anim.loop_end_frame;
        anim.loop_length = tt - anim.loop_start;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct S {
    virtual void s0();
    virtual f32 vc();
};
struct Act69_Kick : Activity {
    int x10;
    V4 x14;
    V4 x24;
    f32 x34;
    int x38;
    S *x3c;
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 1, g4 : 1, g5 : 1, g6 : 1, g7 : 1;
    virtual ~Act69_Kick();
    Act69_Kick(Character *o, int st, S *s, const V4 &v, f32 ang);
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Act69_Kick *, V4 *);
Act69_Kick::Act69_Kick(Character *o, int st, S *s, const V4 &v, f32 ang) : Activity(o, 0x69) {
    f32 w;
    o->state30c.b5 = 1;
    f2 = 0;
    f1 = 0;
    g0 = 0;
    x3c = s;
    x10 = st;
    x14 = v;
    x34 = ang;
    ((Own *)o)->start(st, 0.0f);
    o->flags236.b5 = 1;
    o->flags23a.b5 = 0;
    if (o->char_type == 0) SoundEvents_PlayOnCharacter(D_803af484, 0x5e, o);
    {
        V4 t;
        P *p = o->anim.skeleton->xc[o->anim.clip_id];
        ActorAnimView_GetRootMotion(&o->anim, &t, p->impact_time);
        x24.set(0.0f, 0.0f, -(t.z + p->offset_z), w);
    }
    x24.z -= x3c->vc();
    {
        f32 x = x24.x;
        f32 c = cos(ang);
        f32 s = sin(ang);
        x24.x = x24.x * c + x24.z * s;
        x24.z = x * -s + x24.z * c;
    }
    x24.add(x14);
    x24.add(0.0f, 0.2f, 0.0f);
    Grid_DropPointToFloor(sda_m7538, &x24);
    o->steer = x24;
    o->flags308.b2 = 1;
    if (((CharacterCalls *)o)->vb8()) {
        if (o->yaw != ang) o->yaw_changed = 1;
        o->yaw = ang;
        SetMoveGoal__8ActivityFRC4Vec4(this, &x24);
        g1 = 1;
        g2 = 1;
    } else {
        g1 = 0;
        g2 = 0;
    }
    x38 = o->health.mode;
    if (x38 == 0) o->health.mode = 4;
    if (x38 == 3) o->health.mode = 2;
}
