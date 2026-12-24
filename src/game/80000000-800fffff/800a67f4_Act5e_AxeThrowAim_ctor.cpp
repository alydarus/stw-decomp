/* 800a67f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__17Act5e_AxeThrowAimFP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. */
//CPP
#include "match/ctx.h"
struct Tm { char d[0x10]; };
struct Character {
    char pad[0xe0];
    Tm tm;
    char pad2[0x194 - 0xf0];
    int anim_frame;
    float anim_time, anim_rate, loop_start, loop_duration;
    int anim_frame_end, anim_id;
    unsigned char looping : 1, b6 : 7; char pad3[0x30c - 0x1b1]; unsigned char c0 : 5, c5 : 1, c6 : 2; };
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Activity {
    unsigned short flags;
    Character *owner; int id;
    virtual void d0();
    Activity(Character *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
};
struct Act5e_AxeThrowAim : Activity {
    virtual void d0();
    Act5e_AxeThrowAim(Character *o);
};
Act5e_AxeThrowAim::Act5e_AxeThrowAim(Character *o) : Activity(o, 0x5e) {
    o->c5 = 1;
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 1;
    if (o->looping) ActorAnimView_CaptureBlendPose(&o->tm);
    o->anim_id = 0x1a;
    o->anim_time = 0.0f;
    o->anim_rate = 1.0f;
    o->anim_frame = (int)(o->anim_time / 0.05f);
    o->looping = 1;
    o->loop_start = o->anim_time;
    o->anim_frame_end = o->anim_frame + 2;
    { float e = 0.05f * (float)o->anim_frame_end; o->loop_duration = e - o->loop_start; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
