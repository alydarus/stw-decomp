/* 801ca570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Actc0_FlameAttack_AnimEnded */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
#include "include/sound.h"
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
static inline bool IsAlive(SoundVoice *v) { return v->delay || (v->ax && SoundVoice_IsPlaying(v)); }
static inline bool Plays(SoundVoice *v, FxHandle *h, void *sample) {
    bool r = false;
    if (h == v->owner && sample == v->sample) r = IsAlive(v);
    return r;
}
struct H : FxHandle {
    bool valid() {
        if (!active) return false;
        if (channel) return Plays(channel->voice, this, sample);
        return false;
    }
};
extern "C" void FxHandle_stop(H *);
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
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { char p10[0x30 - 0x10]; H h; A1(); };
extern "C" void AnimEnded__17Actc0_FlameAttackFv(A1 *a) {
    loop(a->owner, 0x1a);
    if (a->h.def && a->h.valid()) FxHandle_stop(&a->h);
    ((BF *)a)->f5 = 1;
    ((BF *)a)->f6 = 1;
}
