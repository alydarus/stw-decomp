/* f__1AFf (A::f(float)) @ 800180f4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Facing step of an activity: if the absolute turn angle is under pi * sda_m7520, keeps the wanted loop
   at the gait speed (result 4); without clips 3 and 4 it gives up (result 3, stuck); otherwise (result 2) picks a
   turn loop from the angle (6/4/5/3 at +-110 degrees), switching to the +4 variant when wanted is 0xae, the
   current loop is a turn (7..7) or 0xae/0xaf and that clip exists, then restarts it at rate 1.
   Evidence: the DOL reads this+0x1c twice in the first branch (compare, then the play argument): the argument goes
   through a const inline (plain: 182 words, on the compare: 2 REG). The turn test is two compares
   (blt/ble against 7), a one-element range, written with named bounds.
   The calls at 80018118, 80018174 and 80018200 target 80012ad0, 8007b3ec and 800abb38.
   The timer passed at owner+0xe0 is read up to +0xd0 in MatrixBlock_StartClip. 8003b890..a0 clears 0x184 clip pointers. */
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;

struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct ClipSet { char p0[0xc]; void *clip[0x184]; };
struct Gait { char p0[0x28]; f32 speed; };
struct Tm {
    char p0[0xa8];
    ClipSet *clips;
    char pac[8];
    int frame;
    f32 time, rate, loop_start, loop_len;
    int loop_end, anim;
    Bits ab;
    char pd1[3];
};
struct Owner {
    char p0[0xe0];
    Tm tm;
    char p1b4[0x310 - 0x1b4];
    Gait *gait;
};

extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *from, Tm *to);
extern "C" float fabsf_ptr(float *);
extern "C" float sda_m7520;

static inline void play_loop(Owner *o, int anim, f32 rate)
{
    if (o->tm.ab.b0)
        ActorAnimView_CaptureBlendPose(&o->tm);
    o->tm.anim = anim;
    o->tm.time = 0.0f;
    o->tm.rate = rate;
    o->tm.frame = (int)(o->tm.time / 0.05f);
    o->tm.ab.b0 = 1;
    o->tm.loop_start = o->tm.time;
    o->tm.loop_end = o->tm.frame + 2;
    {
        f32 end = 0.05f * (f32)o->tm.loop_end;
        o->tm.loop_len = end - o->tm.loop_start;
    }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}

struct Activity {
    u16 flags;
    Owner *owner;
    int id;
    virtual void d0();
};

struct Act0e_MoveTo : Activity {
    char p10[0xc];
    int want;
    char p20[4];
    int result;
    char p28[0x3d - 0x28];
    u8 stuck;
    void TurnOrMove(float dt);
};

enum { TURN_FIRST = 7, TURN_LAST = 7 };

static inline int wanted(const Act0e_MoveTo *a) { return a->want; }

void Act0e_MoveTo::TurnOrMove(float dt)
{
    if (fabsf_ptr(&dt) < 3.1415927f * sda_m7520) {
        Owner *o = owner;
        if (want != o->tm.anim || o->tm.rate != o->gait->speed)
            play_loop(o, wanted(this), o->gait->speed);
        result = 4;
        return;
    }
    ClipSet *cs = owner->tm.clips;
    if (!cs->clip[3] || !cs->clip[4]) {
        result = 3;
        stuck = 1;
        return;
    }
    result = 2;
    Owner *o = owner;
    int cur = o->tm.anim;
    int next = cur;
    if (cur < 3 || cur > 10) {
        if (dt > 1.9198622f)
            next = 6;
        else if (dt > 0.0f)
            next = 4;
        else if (dt < -1.9198622f)
            next = 5;
        else
            next = 3;
        if (want == 0xae || (cur >= TURN_FIRST && cur <= TURN_LAST) || cur == 0xae || cur == 0xaf) {
            int alt = next + 4;
            if (o->tm.clips->clip[alt])
                next = alt;
        }
    }
    if (cur != next || o->tm.rate != 1.0f)
        play_loop(o, next, 1.0f);
    stuck = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Tm, AT(Tm, clips, Shared_AnimPlayer, skeleton) && AT(Tm, frame, Shared_AnimPlayer, frame) && AT(Tm, time, Shared_AnimPlayer, time) &&
    AT(Tm, rate, Shared_AnimPlayer, speed) && AT(Tm, loop_start, Shared_AnimPlayer, loop_start) && AT(Tm, loop_len, Shared_AnimPlayer, loop_length) &&
    AT(Tm, loop_end, Shared_AnimPlayer, loop_end_frame) && AT(Tm, anim, Shared_AnimPlayer, clip_id) && AT(Tm, ab, Shared_AnimPlayer, flags));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
