/* near_anim_start_cond @ 801c7694  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801c740c and anim_play.h give the looping clip setup at actor +0xe0.
 * GC 800abb38 takes the embedded player twice, as in 8003bec0..c8.
 * GC 801c740c sets done (+0x29), drop and hang on landing in clip 0x1a. */
#include "match/ctx.h"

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

typedef struct Climb {
    u8 : 1, hang : 1, drop : 1, : 5;
    char p1[3];
    Actor *actor;
    char p8[0x28 - 8];
    u8 active, done;
} Climb;

void fn_801c7694(Climb *climb)
{
    Actor *actor;
    f32 loop_end;

    if (climb->done) {
        climb->drop = 1;
        climb->hang = 1;
    }
    actor = climb->actor;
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
}
