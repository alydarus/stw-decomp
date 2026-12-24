/* 8025accc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_8025accc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025aaac identifies Activity::owner and flags236.b2. See anim_player.h and anim_play.h for the
   player at +0xe0 and the loop timing. GC 800abb38 takes two player pointers on both paths. */
#include "match/ctx.h"

typedef struct {
    char p0[0xb4];
    int frame;
    f32 time, speed;
    f32 loop_start, loop_duration;
    int loop_end_frame;
    int clip_id;
    u8 looping : 1;
    char pd1[0xe0 - 0xd1];
} ActorAnimView;

typedef struct {
    char p0[0xe0];
    ActorAnimView anim;
    char p1c0[0x236 - 0x1c0];
    struct { u8 : 5; u8 b2 : 1; } flags236;
} Character;

typedef struct {
    u8 : 1;
    u8 f6 : 1;
    u8 f5 : 1;
    Character *owner;
} Activity;

void ActorAnimView_CaptureBlendPose(ActorAnimView *);
void MatrixBlock_StartClip(ActorAnimView *, ActorAnimView *);

void fn_8025accc(Activity *activity)
{
    Character *owner = activity->owner;

    if (owner->anim.clip_id != 0x1a) {
        f32 loop_end;

        if (owner->anim.looping)
            ActorAnimView_CaptureBlendPose(&owner->anim);
        owner->anim.clip_id = 0x1a;
        owner->anim.time = 0.0f;
        owner->anim.speed = 1.0f;
        owner->anim.frame = (int)(owner->anim.time / 0.05f);
        owner->anim.looping = 1;
        owner->anim.loop_start = owner->anim.time;
        owner->anim.loop_end_frame = owner->anim.frame + 2;
        loop_end = 0.05f * owner->anim.loop_end_frame;
        owner->anim.loop_duration = loop_end - owner->anim.loop_start;
        MatrixBlock_StartClip(&owner->anim, &owner->anim);

        activity->f6 = 1;
        activity->f5 = 1;
        activity->owner->flags236.b2 = 0;
    } else {
        owner->anim.time = 0.0f;
        owner->anim.frame = 0;
        MatrixBlock_StartClip(&owner->anim, &owner->anim);
    }
}
