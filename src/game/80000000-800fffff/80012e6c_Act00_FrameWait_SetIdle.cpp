/* 80012e6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act00_FrameWait_SetIdle */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"

/* Starts action k (7 when f is set) of an actor: remembers its position, picks the first animation idle_clip for the action
 * and starts it unless the running one is already in the range lo..hi given by 80012d64. SetAnim is the method of the
 * exact 800ad180, inlined. frames is stored twice, as in the DOL (80012ec0, 80012ec4). */
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
extern "C" {
extern int sda_m6630;
f32 Rng_float(int *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
/* functions of this file on the shared Character */
struct Actor : Character {
    void SetAnim(int id, f32 start, f32 speed, u8 loop)
    {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = id;
        anim.time = start;
        anim.speed = speed;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = loop;
        if (loop) {
            anim.loop_start = anim.time;
            anim.loop_end_frame = anim.frame + 2;
            anim.loop_length = FrameTime(anim.loop_end_frame) - anim.loop_start;
        }
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct O {
    ActivityData base;
    V4 pos;
    int frames;
    int frames_done;
    u8 clip_offset;
    char p29[3];
    int idle_kind;
    u8 repeats;
    char p31[3];
    int idle_clip;
    u8 always_varies;
    u8 usual_set;
};
extern "C" {
void Act00_FrameWait_GetIdleAnimRange(O *, s8, int *, int *);
void Init__8ActivityFiiUc(O *o, int a, int k, u8 f);
}
static inline f32 Spread(f32 r) { return r - 2.0f * r * Rng_float(&sda_m6630); }
void Init__8ActivityFiiUc(O *o, int a, int k, u8 f)
{
    int lo;
    int hi;
    u8 in;
    o->base.owner->state30c.b5 = 1;
    o->base.flags.byte.hi.b2 = 1;
    o->base.flags.byte.hi.b1 = 1;
    o->frames_done = 0;
    o->frames = 0;
    o->frames = a;
    o->pos = o->base.owner->pos;
    int id = k;
    if (f) id = 7;
    o->idle_kind = id;
    o->base.id = f ? 1 : 0;
    Act00_FrameWait_GetIdleAnimRange(o, o->idle_kind, &lo, &hi);
    switch (o->idle_kind) {
    case 1: o->idle_clip = 0x1a; break;
    case 2: o->idle_clip = 0x1a; break;
    case 8: o->idle_clip = 0xf5; break;
    case 3: o->idle_clip = 1; break;
    case 4: o->idle_clip = 0x77; break;
    case 5: o->idle_clip = 0x76; break;
    case 6: o->idle_clip = 0x101; break;
    case 7: o->idle_clip = 0xaf; break;
    case 9: o->idle_clip = 0; break;
    case 10: o->idle_clip = 0xf2; break;
    default: o->idle_clip = 0; break;
    }
    in = 0;
    if (o->idle_clip == lo && o->idle_kind != 4) in = 1;
    o->always_varies = in;
    f32 r = Spread(0.1f);
    in = 0;
    o->repeats = 0;
    if (o->base.owner->anim.clip_id >= 0xee && o->base.owner->anim.clip_id <= 0xf1) in = 1;
    o->usual_set = in;
    if (o->base.owner->anim.clip_id >= lo && o->base.owner->anim.clip_id <= hi) {
        o->clip_offset = o->base.owner->anim.clip_id - lo;
    } else {
        o->clip_offset = 0;
        Character *e = o->base.owner;
        int next = o->idle_clip;
        if (next != e->anim.clip_id) ((Actor *)e)->SetAnim(next, 0.0f, 1.0f + r, 1);
    }
}
