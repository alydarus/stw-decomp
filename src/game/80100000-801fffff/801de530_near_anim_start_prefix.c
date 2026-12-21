/* near_anim_start_prefix @ 801de530  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801c740c and anim_play.h give the looping clip setup at actor +0xe0.
 * GC 800abb38 takes the embedded player twice, as in 8003bec0..c8.
 * See character_generated.h for power, state30c and flags5d0. Health +0x42 is the
 * flag byte at +0x352 (character_hit_800468e0.h). Bit names give the GC masks. */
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
    char p0[0xc0];
    struct PowerState *power;
    char pc4[0xe0 - 0xc4];
    AnimPlayer anim;
    char p1c0[0x30c - 0x1c0];
    Bits state30c;
    char p30d[0x352 - 0x30d];
    Bits flags352;
    char p353[0x5d0 - 0x353];
    Bits flags5d0;
} Actor;

typedef struct Activity {
    char p0[4];
    Actor *owner;
} Activity;

void fn_801edfd4(struct PowerState *);

void fn_801de530(Activity *activity)
{
    Actor *actor;
    f32 loop_end;

    activity->owner->flags5d0.b10 = 1;
    activity->owner->flags352.b40 = 0;
    activity->owner->state30c.b40 = 1;
    actor = activity->owner;
    if (actor->anim.looping) {
        fn_8007b3ec(&actor->anim);
    }
    actor->anim.clip_id = 0x46;
    actor->anim.time = 0.0f;
    actor->anim.speed = 1.0f;
    actor->anim.frame = (int)(actor->anim.time / 0.05f);
    actor->anim.looping = 1;
    actor->anim.loop_start = actor->anim.time;
    actor->anim.loop_end_frame = actor->anim.frame + 2;
    loop_end = 0.05f * (f32)actor->anim.loop_end_frame;
    actor->anim.loop_duration = loop_end - actor->anim.loop_start;
    FUN_800abb38(&actor->anim, &actor->anim);
    fn_801edfd4(activity->owner->power);
}
