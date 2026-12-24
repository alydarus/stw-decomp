/* Act3a_Teeter_AnimEnded @ 80083be0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__12Act3a_TeeterFv; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 8031820c + 0x10. Owner is the Character in character_generated.h (progress +0xbc, anim +0xe0, anim_id +0x1ac). */
//CPP
#include "match/ctx.h"

struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0xa8]; };
struct Owner {
    char p0[0xbc];
    B8 *progress;
    char pc0[0xe0 - 0xc0];
    Tm anim;
    char p188[0x194 - 0x188];
    int anim_frame;
    float anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end;
    int anim_id;
    B8 anim_flags;
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
static inline void rewind(Owner *o) {
    o->anim_time = 0.0f;
    o->anim_frame = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline void loop(Owner *o, int st) {
    if (o->anim_flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim_id = st;
    o->anim_time = 0.0f;
    o->anim_rate = 1.0f;
    o->anim_frame = (int)(o->anim_time / 0.05f);
    o->anim_flags.b0 = 1;
    o->anim_time_prev = o->anim_time;
    o->anim_frame_end = o->anim_frame + 2;
    { float e = 0.05f * (float)o->anim_frame_end; o->anim_frame_err = e - o->anim_time_prev; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct Activity {
    unsigned short flags;
    Owner *owner;
    int id;
    virtual void d0();
    B8 &bf() { return *(B8 *)this; }
};
struct Act3a_Teeter : Activity {
    int x10;
    void AnimEnded();
};
void Act3a_Teeter::AnimEnded() {
    Owner *o = owner;
    switch (o->anim_id) {
    case 0x11c:
        if (x10 == 0) {
            if (o->progress->b0) {
                loop(o, 0);
                bf().b2 = 1;
                bf().b1 = 1;
            } else {
                loop(o, 0x11d);
            }
        }
        break;
    case 0x11d:
        loop(o, 0);
        bf().b2 = 1;
        bf().b1 = 1;
        break;
    case 0:
        rewind(o);
        break;
    }
}
