/* near_switch_anim_start @ 801df990  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801c740c and anim_play.h give the looping clip setup at actor +0xe0.
 * GC 800abb38 takes the embedded player twice, as in 8003bec0..c8.
 * GC 801dfaa0 identifies this activity and its owner. Bit names give the GC masks. */
#include "match/ctx.h"

typedef struct Bits {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct AnimPlayer {
    char p0[0xb4];
    int frame;
    f32 time, speed, loop_start, loop_duration;
    int loop_end_frame, clip_id;
    u8 looping : 1, : 7;
    char pd1[0xe0 - 0xd1];
} AnimPlayer;

void fn_8007b3ec(AnimPlayer *);
void FUN_800abb38(AnimPlayer *, AnimPlayer *);

typedef struct Actor {
    char p0[0xe0];
    AnimPlayer anim;
} Actor;

typedef struct Activity {
    Bits flags;
    char p1[3];
    Actor *owner;
} Activity;

void fn_80023f44(Activity *);

void fn_801df990(Activity *activity)
{
    Actor *actor;
    f32 loop_end;

    switch (activity->owner->anim.clip_id) {
    case 0x49:
    case 0x4a:
        activity->flags.b20 = 1;
        activity->flags.b40 = 1;
        fn_80023f44(activity);
        actor = activity->owner;
        if (actor->anim.looping) {
            fn_8007b3ec(&actor->anim);
        }
        actor->anim.clip_id = 0x1a;
        actor->anim.time = 0.0f;
        actor->anim.speed = 1.0f;
        actor->anim.frame = (int)(actor->anim.time / 0.05f);
        actor->anim.looping = 1;
        actor->anim.loop_start = actor->anim.time;
        actor->anim.loop_end_frame = actor->anim.frame + 2;
        loop_end = 0.05f * (f32)actor->anim.loop_end_frame;
        actor->anim.loop_duration = loop_end - actor->anim.loop_start;
        FUN_800abb38(&actor->anim, &actor->anim);
        break;
    }
}
