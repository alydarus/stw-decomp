/* 80083ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3a_Teeter_Update */
/* Character fields from character_generated.h; hang_time as in 800431b0. */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Actor {
    char p0[0xbc];
    Bits *progress;
    char pc0[0xe0 - 0xc0];
    char timer[0x194 - 0xe0];
    int frame;
    f32 time, rate, loopFrom, loopTime;
    int loopEnd;
    int motion;
    Bits anim_flags;
    char p1b1[0x233 - 0x1b1];
    Bits flags233, flags234, flags235, flags236;
    char p237[0x240 - 0x237];
    u8 hang_time;
    char p241[0x30c - 0x241];
    Bits state30c;
};
struct Activity {
    Bits flags;
    Actor *owner;
    int id;
    virtual ~Activity();                 /* 0x80022bbc */
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act3a_PowerAttack : Activity {    /* vtable 0x8031820c */
    int x10;
};
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
/* same inline as in 80082658 */
static inline f32 FrameTime(int frame) { return 0.05f * (f32)frame; }
static inline void Play(Actor *a, int motion, int loop) {
    if (a->anim_flags.b7) ActorAnimView_CaptureBlendPose(a->timer);
    a->motion = motion;
    a->time = 0.0f;
    a->rate = 1.0f;
    a->frame = a->time / 0.05f;
    a->anim_flags.b7 = loop;
    if (loop) {
        a->loopFrom = a->time;
        a->loopEnd = a->frame + 2;
        a->loopTime = FrameTime(a->loopEnd) - a->loopFrom;
    }
    MatrixBlock_StartClip(a->timer, a->timer);
}
extern "C" void Act3a_Teeter_Update(Act3a_PowerAttack *p) {
    if (p->x10 == 0) {
        Actor *a = p->owner;
        if (a->time > 0.3f && a->progress->b7) {
            Play(a, 0, 1);
            p->flags.b5 = 1;
            p->flags.b6 = 1;
        }
    }
}
