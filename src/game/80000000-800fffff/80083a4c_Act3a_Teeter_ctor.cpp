/* Act3a_Teeter_ctor @ 80083a4c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__12Act3a_TeeterFP9Character; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 8031820c. Owner follows character_generated.h and 800431b0. 80083ba8/b4 reads a float at progress + 4. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline void loop(Character *o, int st) {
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
struct Act3a_Teeter : Activity {
    int always_zero; float x14;
    virtual void d0();
    Act3a_Teeter(Character *o);
};
Act3a_Teeter::Act3a_Teeter(Character *o) : Activity(o, 0x3a) {
    o->state30c.b5 = 1;
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    loop(o, 0x11c);
    x14 = ((float *)((Bits8 *)o->progress))[1];
    always_zero = 0;
    o->flags235.b0 = 0;
}
