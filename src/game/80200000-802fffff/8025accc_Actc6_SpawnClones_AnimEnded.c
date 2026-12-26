/* 8025accc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Actc6_SpawnClones_AnimEnded; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025aaac identifies Activity::owner and flags236.b2. See anim_player.h and anim_play.h for the
   player at +0xe0 and the loop timing. GC 800abb38 takes two player pointers on both paths. */
#include "match/ctx.h"
#include "include/shared/character.h"


void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);

void AnimEnded__17Actc6_SpawnClonesFv(ActivityData *activity)
{
    Character *owner = activity->owner;

    if (owner->anim.clip_id != 0x1a) {
        f32 loop_end;

        if (owner->anim.flags.b0)
            ActorAnimView_CaptureBlendPose(&owner->anim);
        owner->anim.clip_id = 0x1a;
        owner->anim.time = 0.0f;
        owner->anim.speed = 1.0f;
        owner->anim.frame = (int)(owner->anim.time / 0.05f);
        owner->anim.flags.b0 = 1;
        owner->anim.loop_start = owner->anim.time;
        owner->anim.loop_end_frame = owner->anim.frame + 2;
        loop_end = 0.05f * owner->anim.loop_end_frame;
        owner->anim.loop_length = loop_end - owner->anim.loop_start;
        MatrixBlock_StartClip(&owner->anim, &owner->anim);

        activity->flags.half.f1 = 1;
        activity->flags.half.f2 = 1;
        activity->owner->flags236.b5 = 0;
    } else {
        owner->anim.time = 0.0f;
        owner->anim.frame = 0;
        MatrixBlock_StartClip(&owner->anim, &owner->anim);
    }
}
