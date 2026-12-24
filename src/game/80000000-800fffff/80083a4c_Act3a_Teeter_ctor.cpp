/* Act3a_Teeter_ctor @ 80083a4c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__12Act3a_TeeterFP9Character; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 8031820c. Owner follows character_generated.h and 800431b0. 80083ba8/b4 reads a float at progress + 4. */
//CPP
#include "match/ctx.h"

struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0xa8]; };
struct Character {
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
    char p1b1[0x234 - 0x1b1];
    B8 flags234, flags235;
    char p236[0x240 - 0x236];
    signed char hang_time;
    char p241[0x30c - 0x241];
    B8 state30c;
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
static inline void loop(Character *o, int st) {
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
    Character *owner;
    int id;
    virtual void d0();
    Activity(Character *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o;
        id = i;
    }
    B8 &bf() { return *(B8 *)this; }
};
struct Act3a_Teeter : Activity {
    int x10; float x14;
    virtual void d0();
    Act3a_Teeter(Character *o);
};
Act3a_Teeter::Act3a_Teeter(Character *o) : Activity(o, 0x3a) {
    o->state30c.b5 = 1;
    bf().b2 = 0;
    bf().b1 = 0;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    loop(o, 0x11c);
    x14 = ((float *)o->progress)[1];
    x10 = 0;
    o->flags235.b0 = 0;
}
