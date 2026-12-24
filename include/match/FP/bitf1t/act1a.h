/* BITF1 - alydarus (AI-generated); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* C++ activity model v3 (byte bit-field structs B8: b0 = 0x80 ... b7 = 0x01; rlwimi mb 0x18+k = bk).
   Owner animation timer at 0xe0..0x1b0; start() takes TWO args (r5 holds the b7 constant, not an argument). */
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* names of the first activity files for the shared classes */
typedef Bits8 B8;
typedef AnimPlayer Tm;
typedef Character Owner;
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
static inline void play(Owner *o, int st) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline void rewind(Owner *o) {
    o->anim.time = 0.0f;
    o->anim.frame = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline void loopS(Owner *o, int st, float sp) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = sp;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct Rnd { int a, b; };
extern Rnd gRnd;
extern "C" int Rng_int(Rnd *, int);
extern "C" int Rng_range(Rnd *, int, int);
extern "C" int Rng_int(Rnd *, int);
extern "C" float Rng_float(Rnd *);
/* anim table entry present */
#define HASANIM(o, st) (*(void **)((char *)(o)->anim.skeleton + (st) * 4 + 0xc))
static inline void loop(Owner *o, int st) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
