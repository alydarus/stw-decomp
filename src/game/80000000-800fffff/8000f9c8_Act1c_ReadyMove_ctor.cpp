/* 8000f9c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15Act1c_ReadyMoveFP9CharacteriUcf */
/* Field names: character_generated.h; aim_target (801d9f38). */
//CPP
#include "match/ctx.h"
#include "match/anim_clip.h"

/* ORIGINAL READS UNSET VALUE: w of the velocity is never set (DOL stfs f29, 0x30(r31), never written) - give it a value in the PC port */

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
extern "C" double cos(double);
extern "C" double sin(double);
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k, w); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z, b.w); }
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
    void operator/=(f32 k) { f32 m = 1.0f / k; x *= m; y *= m; z *= m; }
    void operator-=(const V4 &b) { x -= b.x; y -= b.y; z -= b.z; }
};
static inline void rot(f32 *x, f32 *z, f32 a) { f32 c, s, t; t = *x; s = cos(a); c = sin(a); *x = *x * s + *z * c; *z = t * -c + *z * s; }
/* the second turn goes through this one-level wrapper in the original: x50 is coloured (f25, lfs at 0x8000fc48) between cos #1 (f26) and sin #2 (f24) */
static inline void rotV(V4 *v, f32 a) { rot(&v->x, &v->z, a); }
struct PT { char p[0xc]; AnimClip *anim_data[1]; };
struct S { char p[0xc]; f32 z_target_speed; };
struct Character {
    char p0[0x24];
    V4 vel;
    char p34[0x44 - 0x34];
    u8 phys_enabled;
    char p45[0x50 - 0x45];
    f32 yaw;
    char p54[0xbc - 0x54];
    F8 *progress;
    char pc0[4];
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];
    PT *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end, anim_id;
    F8 f1b0;
    char p1b1[0x233 - 0x1b1];
    F8 f233;
    char p234[0x30c - 0x234];
    F8 f30c;
    char p30d[0x310 - 0x30d];
    S *stats;
    char p314[0x5c0 - 0x314];
    unsigned int aim_target;
    char p5c4[0x5d0 - 0x5c4];
    F8 f5d0;
};
enum Id { ID_A = 0x1c, ID_B = 0x1d };
struct R {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner;
    Id id;
    virtual ~R();
    R(Character *a, int type) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(a), id(type == 2 ? ID_B : ID_A) {}
};
struct M_8031bc48 : R {
    virtual void v0();
    M_8031bc48(Character *a, int type) : R(a, type) {}
};
struct Act1c_ReadyMove : M_8031bc48 {
    int x10;
    int x14;
    u8 x18;
    Act1c_ReadyMove(Character *a, int type, u8 c, f32 ang);
    virtual ~Act1c_ReadyMove();
};
extern "C" {
u8 Act1c_ReadyMove_TurnTo(Act1c_ReadyMove *, f32);
int Act1c_ReadyMove_PickAnim(Act1c_ReadyMove *, f32);
void Character_TakeOutBow(Character *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
static inline void setState(Character *p, int s, f32 k) {
    if (p->f1b0.a0) ActorAnimView_CaptureBlendPose(p->anim);
    p->anim_id = s;
    p->anim_time = 0.0f;
    p->anim_rate = k;
    p->anim_frame = (int)(p->anim_time / 0.05f);
    p->f1b0.a0 = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 2;
    { f32 e = 0.05f * (f32)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->anim, p->anim);
}
Act1c_ReadyMove::Act1c_ReadyMove(Character *a, int type, u8 c, f32 ang) : M_8031bc48(a, type) {
    int st;
    AnimClip *p;
    V4 d, o;
    f32 k;
    if (type == 1) a->f30c.a3 = 1;
    a->f30c.a4 = 1;
    a->f30c.a7 = 1;
    x18 = c;
    f1 = 1;
    f2 = 1;
    x14 = type;
    if (x14 == 1) {
        a->f5d0.a1 = 1;
        if (a->char_type == 0 && a->aim_target == 0) Act1c_ReadyMove_TurnTo(this, ang);
    } else if (x14 == 2) {
        Character_TakeOutBow(a);
        a->progress->a1 = 1;
    }
    st = Act1c_ReadyMove_PickAnim(this, wrap(ang - a->yaw, 6.2831855f));
    d = V4(0.0f, 0.0f, a->stats->z_target_speed);
    p = a->skeleton->anim_data[st];
    k = 1.0f;
    if (d.z > 0.0f) {
        k = d.z / (p->distance / p->length);
        if (k > 1.2f) k = 1.2f;
        rot(&d.x, &d.z, ang);
        o.x = p->travel.x;
        o.y = p->travel.y;
        o.z = p->travel.z;
        rotV(&o, a->yaw);
        o *= k;
        o /= p->length;
        a->f233.a7 = 1;
        a->phys_enabled = 0;
        a->vel = d - o;
    }
    if (st != a->anim_id) setState(a, st, k);
}
void use_d(Character *a, int t, u8 c, f32 f) { new Act1c_ReadyMove(a, t, c, f); }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(S, AT(S, z_target_speed, Shared_BattleStats, z_target_speed));
SAME_LAYOUT(Character, AT(Character, vel, Shared_Character, vel) && AT(Character, phys_enabled, Shared_Character, phys_enabled) && AT(Character, yaw, Shared_Character, yaw) &&
    AT(Character, progress, Shared_Character, progress) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) &&
    AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, anim_frame, Shared_Character, anim.frame) && AT(Character, anim_time, Shared_Character, anim.time) &&
    AT(Character, anim_rate, Shared_Character, anim.speed) && AT(Character, anim_time_prev, Shared_Character, anim.loop_start) && AT(Character, anim_frame_err, Shared_Character, anim.loop_length) &&
    AT(Character, anim_frame_end, Shared_Character, anim.loop_end_frame) && AT(Character, anim_id, Shared_Character, anim.clip_id) && AT(Character, f1b0, Shared_Character, anim.flags) &&
    AT(Character, f233, Shared_Character, flags233) && AT(Character, f30c, Shared_Character, state30c) && AT(Character, stats, Shared_Character, health.stats) &&
    AT(Character, aim_target, Shared_Character, aim_target) && AT(Character, f5d0, Shared_Character, flags5d0));
SAME_LAYOUT(R, AT(R, owner, Shared_ActivityData, owner) && AT(R, id, Shared_ActivityData, id));
