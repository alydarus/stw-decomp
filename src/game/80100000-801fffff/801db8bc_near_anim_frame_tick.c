/* near_anim_frame_tick @ 801db8bc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801c740c and anim_play.h give the looping clip setup at actor +0xe0.
 * GC 800abb38 takes the embedded player twice, as in 8003bec0..c8.
 * GC 801db9e8 and aim_pose.h give aim at +0xbc. The timer at +0x70 (also 801dd4cc)
 * accumulates frame delta D_80360434 +4 until 4 seconds. GC 800a0af8 walks lists at
 * owner +0x310 (health in character_generated.h) and takes the owner in r4.
 * GC 801db914..1c passes the block beginning with Health. GC 800a0b18..48
 * reads eight list heads there at +0x64 with stride 0x14, beyond Health itself. */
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

typedef struct Aim {
    Bits on;
} Aim;

typedef struct Actor Actor;

typedef struct {
    Actor *head;
    char p4[0x14 - 4];
} ActorList;

typedef struct {
    char health[0x44];
    char p44[0x64 - 0x44];
    ActorList lists[8];
} HealthAndLists;

struct Actor {
    char p0[0xbc];
    Aim *aim;
    char pc0[0xe0 - 0xc0];
    AnimPlayer anim;
    char p1c0[0x310 - 0x1c0];
    HealthAndLists health_and_lists;
};

typedef struct Activity {
    char p0[4];
    Actor *owner;
    char p8[0x70 - 8];
    f32 timer;
} Activity;

extern f32 D_80360434[];
void fn_801db9e8(Activity *);
void fn_800a0af8(HealthAndLists *, Actor *);
void fn_80023b50(Activity *);

void fn_801db8bc(Activity *activity)
{
    Actor *actor;
    f32 loop_end;

    activity->timer += D_80360434[1];
    if (!activity->owner->aim->on.b02 || activity->timer > 4.0f) {
        fn_801db9e8(activity);
        actor = activity->owner;
        fn_800a0af8(&actor->health_and_lists, actor);
        fn_80023b50(activity);
        actor = activity->owner;
        if (actor->anim.looping) {
            fn_8007b3ec(&actor->anim);
        }
        actor->anim.clip_id = 0x45;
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
}
