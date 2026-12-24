/* 801c4524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Activity_8032FF78FP9Characteri; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct Tm { char d[0x10]; };
struct Character { char pad[0xe0]; Tm tm; char pad2[0x194 - 0xf0]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id;
    unsigned char b7 : 1, b6 : 7; char pad3[0x30c - 0x1b1]; unsigned char c0 : 1, c1 : 1, c2 : 6; };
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
struct Activity_8032FF78 : Activity {
    int x10;
    virtual void d0();
    Activity_8032FF78(Character *o, int x);
};
Activity_8032FF78::Activity_8032FF78(Character *o, int x) : Activity(o, 0x62) {
    o->c1 = 1;
    x10 = x;
    ((BF *)this)->f6 = 0;
    ((BF *)this)->f5 = 0;
    if (o->anim_id != 0xdd) {
        if (o->b7) ActorAnimView_CaptureBlendPose(&o->tm);
        o->anim_id = 0xdd;
        o->anim_time = 0.0f;
        o->anim_rate = 1.0f;
        o->anim_frame = (int)(o->anim_time / 0.05f);
        o->b7 = 1;
        o->anim_time_prev = o->anim_time;
        o->anim_frame_end = o->anim_frame + 2;
        { float e = 0.05f * (float)o->anim_frame_end; o->anim_frame_err = e - o->anim_time_prev; }
        MatrixBlock_StartClip(&o->tm, &o->tm);
    }
}
