/* near_anim_start_cond2 @ 801c4abc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * game/player_800a8204.h and 801c740c place the animation player at +0xe0. 800abb38 takes that player twice. The activity bits match G3/act.h. */
#include "match/ctx.h"

typedef struct {
    char pad[0xb4];
    s32 frame;
    f32 time;
    f32 speed;
    f32 loopStart;
    f32 loopDuration;
    s32 loopEndFrame;
    s32 clipId;
    u8 looping : 1;
} AnimPlayer;

typedef struct {
    char pad[0xe0];
    AnimPlayer anim;
} Actor;

typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1;
    char pad[3];
    Actor *owner;
} Activity;

void fn_8007b3ec(AnimPlayer *);
void fn_800abb38(AnimPlayer *, AnimPlayer *);

void fn_801c4abc(Activity *activity) {
    Actor *owner;
    s32 frame;

    if (activity->owner->anim.clipId == 0xdd) {
        activity->b6 = 1;
        activity->b5 = 1;
    }
    owner = activity->owner;
    if (owner->anim.looping) {
        fn_8007b3ec(&owner->anim);
    }
    owner->anim.clipId = 0x1a;
    owner->anim.time = 0.0f;
    owner->anim.speed = 1.0f;
    owner->anim.frame = (s32)(owner->anim.time / 0.05f);
    owner->anim.looping = 1;
    owner->anim.loopStart = owner->anim.time;
    frame = owner->anim.frame;
    owner->anim.loopEndFrame = frame + 2;
    {
        f32 endTime = 0.05f * (f32)owner->anim.loopEndFrame;
        owner->anim.loopDuration = endTime - owner->anim.loopStart;
    }
    fn_800abb38(&owner->anim, &owner->anim);
}
