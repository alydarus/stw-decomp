/* Acta0_Hydra160_ctor @ 80154c74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x803239ac; it stores the activity id 0xa0 at +8. Its caller 0x8014ece8 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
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
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Acta0_Hydra160 : Activity {
    virtual void d0();
    Acta0_Hydra160(Character *o);
};
Acta0_Hydra160::Acta0_Hydra160(Character *o) : Activity(o, 0xa0) {
    o->state30c.b5 = 1;
    ((BF *)this)->f5 = 1;
    ((BF *)this)->f6 = 1;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    o->flags236.b6 = 1;
    o->flags233.b7 = 1;
    if (o->anim.clip_id != 0xe6) loopN(o, 0xe6, 10);
}
