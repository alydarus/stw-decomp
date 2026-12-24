/* 8001d9ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12Act6a_IgniteFP9CharacteriiPC2V4 */
/* Field names: character_generated.h; impact_time, offset_z (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Constructor of a follow action (base vtable 80311958, own vtable 8031191c; same Base_80311958 as 8000ec30): starts the
   owner's animation k, turns the offset point by the angle from the owner to the target, raises it and hands it on.
   ORIGINAL READS UNSET VALUE: x24.w gets `ang` before the angle is computed (stfs f31, 0x30 at 8001dbb8, atan2 call
   after it); fix for PC port: pass 0.0f. */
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
struct R { char p0[0x28]; f32 offset_z; char p2c[0xc]; f32 impact_time; };
struct Skeleton { char p0[0xc]; R *e[1]; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void ActorAnimView_GetRootMotion(void *, V3 *, f32);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Grid_DropPointToFloor(void *, V4 *);
extern char *sda_m7538;
/* functions of this file on the shared Character */
struct CharacterFns : Character {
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
struct Act6a_Ignite : Activity {
    int x10;
    V4 x14;
    V4 x24;
    int x34;
    u8 x38;
    int x3c;
    int x40;
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 1, g4 : 1, g5 : 1, g6 : 1, g7 : 1;
    int x48;
    virtual ~Act6a_Ignite();
    Act6a_Ignite(Character *o, int k, int m, const V4 *v);
};
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Act6a_Ignite *, V4 *);
Act6a_Ignite::Act6a_Ignite(Character *o, int k, int m, const V4 *v) : Activity(o, 0x6a), x3c(0), x40(0), g0(0), x48(0) {
    f32 ang;
    o->state30c.b5 = 1;
    f2 = 0;
    f1 = 0;
    x38 = 0;
    x34 = m;
    x10 = k;
    x14 = *v;
    ((CharacterFns *)o)->start(k, 0.0f);
    o->flags236.b5 = 1;
    o->flags23a.b5 = 0;
    {
        V3 l;
        R *r = o->anim.skeleton->e[o->anim.clip_id];
        ActorAnimView_GetRootMotion(&o->anim, &l, r->impact_time);
        x24.set(0.0f, 0.0f, -(l.z + r->offset_z), ang);
    }
    {
        f32 dx, dz;
        dz = x14.z;
        dz -= o->pos.z;
        dx = x14.x - o->pos.x;
        ang = atan2(dx, dz);
    }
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
    if (o->yaw != ang) o->yaw_changed = 1;
    o->yaw = ang;
    SetMoveGoal__8ActivityFRC4Vec4(this, &x24);
}
