/* Act3a_Teeter_AnimEnded @ 80083be0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__12Act3a_TeeterFv; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 8031820c + 0x10. Owner is the Character in character_generated.h (progress +0xbc, anim +0xe0, anim_id +0x1ac). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline void rewind(Character *o) {
    o->anim.time = 0.0f;
    o->anim.frame = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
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
    virtual ~Act3a_Teeter();
    int always_zero;
    void AnimEnded();
};
void Act3a_Teeter::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0x11c:
        if (always_zero == 0) {
            if (((Bits8 *)o->progress)->b0) {
                loop(o, 0);
                byte().hi.b2 = 1;
                byte().hi.b1 = 1;
            } else {
                loop(o, 0x11d);
            }
        }
        break;
    case 0x11d:
        loop(o, 0);
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        break;
    case 0:
        rewind(o);
        break;
    }
}
