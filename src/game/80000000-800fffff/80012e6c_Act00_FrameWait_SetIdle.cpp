/* 80012e6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act00_FrameWait_SetIdle */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"

/* Starts action k (7 when f is set) of an actor: remembers its position, picks the first animation x34 for the action
 * and starts it unless the running one is already in the range lo..hi given by 80012d64. SetAnim is the method of the
 * exact 800ad180, inlined. x20 is stored twice, as in the DOL (80012ec0, 80012ec4). */
struct Flags {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
extern "C" {
extern int sda_m6630;
f32 Rng_float(int *);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
struct Actor {
    char p0[0x14];
    V4 pos;
    char p24[0xe0 - 0x24];
    char stream[0x194 - 0xe0];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_time_prev;
    f32 anim_frame_err;
    int anim_frame_end;
    int anim;
    Flags anim_flags;
    char p1b1[0x30c - 0x1b1];
    Flags state30c;
    void SetAnim(int id, f32 start, f32 speed, u8 loop)
    {
        if (anim_flags.b7) ActorAnimView_CaptureBlendPose(stream);
        anim = id;
        anim_time = start;
        anim_rate = speed;
        anim_frame = (int)(anim_time / 0.05f);
        anim_flags.b7 = loop;
        if (loop) {
            anim_time_prev = anim_time;
            anim_frame_end = anim_frame + 2;
            anim_frame_err = FrameTime(anim_frame_end) - anim_time_prev;
        }
        MatrixBlock_StartClip(stream, stream);
    }
};
struct O {
    Flags x0;
    char p1[3];
    Actor *actor;
    int x8;
    char pc[4];
    V4 pos;
    int x20;
    int x24;
    u8 x28;
    char p29[3];
    int x2c;
    u8 x30;
    char p31[3];
    int x34;
    u8 x38;
    u8 x39;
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
    o->actor->state30c.b2 = 1;
    o->x0.b5 = 1;
    o->x0.b6 = 1;
    o->x24 = 0;
    o->x20 = 0;
    o->x20 = a;
    o->pos = o->actor->pos;
    int id = k;
    if (f) id = 7;
    o->x2c = id;
    o->x8 = f ? 1 : 0;
    Act00_FrameWait_GetIdleAnimRange(o, o->x2c, &lo, &hi);
    switch (o->x2c) {
    case 1: o->x34 = 0x1a; break;
    case 2: o->x34 = 0x1a; break;
    case 8: o->x34 = 0xf5; break;
    case 3: o->x34 = 1; break;
    case 4: o->x34 = 0x77; break;
    case 5: o->x34 = 0x76; break;
    case 6: o->x34 = 0x101; break;
    case 7: o->x34 = 0xaf; break;
    case 9: o->x34 = 0; break;
    case 10: o->x34 = 0xf2; break;
    default: o->x34 = 0; break;
    }
    in = 0;
    if (o->x34 == lo && o->x2c != 4) in = 1;
    o->x38 = in;
    f32 r = Spread(0.1f);
    in = 0;
    o->x30 = 0;
    if (o->actor->anim >= 0xee && o->actor->anim <= 0xf1) in = 1;
    o->x39 = in;
    if (o->actor->anim >= lo && o->actor->anim <= hi) {
        o->x28 = o->actor->anim - lo;
    } else {
        o->x28 = 0;
        Actor *e = o->actor;
        int next = o->x34;
        if (next != e->anim) e->SetAnim(next, 0.0f, 1.0f + r, 1);
    }
}
