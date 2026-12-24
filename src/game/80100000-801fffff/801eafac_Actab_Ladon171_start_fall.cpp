/* 801eafac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actab_Ladon171_start_fall; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
//CPP
#include "match/ctx.h"

/* 801eafac: start of the fall: plays animation 0x80, puts the actor on the ground height and drops it at speed -30.
   The whole position vector is copied, changed in y and assigned back: Xbox twin 0xf0420 does the same (copy at 0xf0480..0xf04a3,
   y from a static at 0xf04ad, whole-vector assignment at 0xf04b3). Here only the y store is left of it (0x801eb10c), but the static is
   read into f4 because the x, y, z values are alive together.
   ORIGINAL READS UNSET VALUE: w of the speed vector is never set (DOL stfs f31, 0x40(r3) at 0x801eb124, f31 never written; fix for PC port: w = 0). */
typedef unsigned char u8;
typedef float f32;
struct F8 { u8 a0 : 1; u8 a1 : 1; u8 a2 : 1; u8 a3 : 1; u8 a4 : 1; u8 a5 : 1; u8 a6 : 1; u8 a7 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct A {
    char p0[0x24];
    V4 vel;
    V4 grav;
    char p44[0xe0 - 0x44];
    char anim[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end, anim_id;
    F8 f1b0;
    char p1b1[0x233 - 0x1b1];
    F8 f233;
    char p234[5];
    F8 f239;
};
struct O {
    F8 f0;
    char p1[3];
    A *owner;
    char p8[0x1c - 8];
    f32 x1c, x20, x24;
    F8 f28;
};
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" double atan2(double, double);
static inline void play(A *a, int s, float t, float r, u8 loop) {
    if (a->f1b0.a0)
        ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int) (a->anim_time / 0.05f);
    a->f1b0.a0 = loop;
    if (loop)
    {
        a->anim_time_prev = a->anim_time;
        a->anim_frame_end = a->anim_frame + 2;
        {
            float d = 0.05f * ((float) a->anim_frame_end);
            a->anim_frame_err = d - a->anim_time_prev;
        }
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
extern "C" void Actab_Ladon171_start_fall(O *o) {
    o->f0.a1 = 1;
    o->f0.a2 = 0;
    o->f28.a0 = 0;
    o->f28.a1 = 0;
    o->f28.a3 = 0;
    o->f28.a2 = 1;
    play(o->owner, 0x80, 0.0f, 1.0f, 1);
    o->owner->f239.a6 = 1;
    {
        static f32 s = 0.0f;
        V4 p = o->owner->vel;
        p.y = s;
        o->owner->vel = p;
        o->owner->grav = V4(0.0f, -30.0f, 0.0f);
        o->owner->f233.a6 = 0;
        o->owner->f233.a7 = 1;
        o->x1c = 0.0f;
        o->x24 = atan2(p.x, p.z);
        o->x20 = 0.0f;
    }
}
