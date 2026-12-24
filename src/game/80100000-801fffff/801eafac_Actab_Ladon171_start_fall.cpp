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
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct O {
    Bits8 f0;
    char p1[3];
    Character *owner;
    char p8[0x1c - 8];
    f32 pitch, roll, yaw;
    Bits8 f28;
};
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" double atan2(double, double);
static inline void play(Character *a, int s, float t, float r, u8 loop) {
    if (a->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int) (a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop)
    {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        {
            float d = 0.05f * ((float) a->anim.loop_end_frame);
            a->anim.loop_length = d - a->anim.loop_start;
        }
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
extern "C" void Actab_Ladon171_start_fall(O *o) {
    o->f0.b1 = 1;
    o->f0.b2 = 0;
    o->f28.b0 = 0;
    o->f28.b1 = 0;
    o->f28.b3 = 0;
    o->f28.b2 = 1;
    play(o->owner, 0x80, 0.0f, 1.0f, 1);
    o->owner->flags239.b6 = 1;
    {
        static f32 s = 0.0f;
        V4 p = o->owner->vel;
        p.y = s;
        o->owner->vel = p;
        o->owner->gravity = V4(0.0f, -30.0f, 0.0f);
        o->owner->flags233.b6 = 0;
        o->owner->flags233.b7 = 1;
        o->pitch = 0.0f;
        o->yaw = atan2(p.x, p.z);
        o->roll = 0.0f;
    }
}
