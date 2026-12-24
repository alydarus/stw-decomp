/* 800a3528 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__18Activity_BowStanceFP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct Character {
    char p0[0xe0];
    Tm tm;
    char pf0[0x194 - 0xf0];
    int anim_frame;
    float anim_time, anim_rate, loop_start, loop_duration;
    int anim_frame_end, anim_id;
    B8 anim_flags;
    char p1b1[0x30c - 0x1b1];
    B8 state30c;
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
struct Activity {
    unsigned short f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual void d0(); virtual ~Activity();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
static inline void loop(Character *o, int id) {
    if (o->anim_flags.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->anim_id = id;
    o->anim_time = 0.0f;
    o->anim_rate = 1.0f;
    o->anim_frame = (int)(o->anim_time / 0.05f);
    o->anim_flags.b0 = 1;
    o->loop_start = o->anim_time;
    o->anim_frame_end = o->anim_frame + 2;
    { float e = 0.05f * (float)o->anim_frame_end; o->loop_duration = e - o->loop_start; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}

struct M1 : Activity { M1(Character *o, int i) : Activity(o, i) {} virtual ~M1(); virtual void d1(); };
struct Activity_BowStance : M1 { Activity_BowStance(Character *o); virtual ~Activity_BowStance(); virtual void d2(); };
Activity_BowStance::Activity_BowStance(Character *o) : M1(o, 0x50) {
    o->state30c.b5 = 1;
    f1 = 0;
    f2 = 0;
    loop(o, 0x6b);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Tm, AT(Tm, d, Shared_AnimPlayer, rows));
SAME_LAYOUT(Character, AT(Character, tm, Shared_Character, anim) && AT(Character, anim_frame, Shared_Character, anim.frame) && AT(Character, anim_time, Shared_Character, anim.time) &&
    AT(Character, anim_rate, Shared_Character, anim.speed) && AT(Character, loop_start, Shared_Character, anim.loop_start) && AT(Character, loop_duration, Shared_Character, anim.loop_length) &&
    AT(Character, anim_frame_end, Shared_Character, anim.loop_end_frame) && AT(Character, anim_id, Shared_Character, anim.clip_id) && AT(Character, anim_flags, Shared_Character, anim.flags) &&
    AT(Character, state30c, Shared_Character, state30c));
SAME_LAYOUT(Activity, AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
