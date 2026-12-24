/* 800a67f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__17Act5e_AxeThrowAimFP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Act5e_AxeThrowAim : Activity {
    virtual void d0();
    Act5e_AxeThrowAim(Character *o);
};
Act5e_AxeThrowAim::Act5e_AxeThrowAim(Character *o) : Activity(o, 0x5e) {
    o->state30c.b5 = 1;
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 1;
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = 0x1a;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
