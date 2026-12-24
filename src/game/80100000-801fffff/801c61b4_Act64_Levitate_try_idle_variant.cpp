/* 801c61b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act64_Levitate_try_idle_variant */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
static inline void loopN(Character *o, int st, int k) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + k;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct A1 : Activity { char p10[4]; float x14; A1(); };
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);
extern "C" int Act64_Levitate_try_idle_variant(A1 *a) {
    if (Rng_float(&gRnd) < 0.125f) {
        SoundSystem_PlayCharacterSound(a->owner, 3, -1);
        loopN(a->owner, 0xf5, 2);
        return 1;
    }
    return 0;
}
