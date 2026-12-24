/* Actcd_TurnToStone_Resume @ 800b6650  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated, Claude Opus 5.5) */
/* Actcd_TurnToStone step: sets the state +0x10 to 3; when the actor's clip is in 0xb..0x24 it restarts clip 0x20 (from 0x20 up) or
 * clip 0 looping and sets the task bits 0x40 and 0x20 (GC 800b67f0/7fc, 800b68cc/8d8); in 0x11e..0x142 it restarts clip 0 the same way; otherwise it plays
 * the current clip again from its current time without looping. play()/frame_time() come from anim_play.h
 * (merged 801c740c), the animation view at actor+0xe0 (include/anim_player.h); 0.0/1.0/0.05 checked against .sdata2.
 * ActorAnimView_CaptureBlendPose takes a pointer, not the int of signatures_800.csv: 800b66a0/a4 pass actor+0xe0 and 8007b3ec reads
 * +0xb8 from it.
 * Grey-area reads (declared): the DOL reads clip_id (actor+0x1ac) once for the first range test (GC 800b6678), again
 * for the second range test (GC 800b6808) and a third time for the final play (GC 800b68f0), with no store in between
 * on those paths. The second read goes through a const reader (clip_of) and the third through t->actor; this is only
 * the DOL shape, with no Xbox or caller evidence that the original used a getter.
 */
#include "match/ctx.h"

#include "include/anim_player.h"
#include "include/shared/character.h"


struct Actcd_TurnToStone {
    ActivityData activity;
    int state;
};

extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void Actcd_TurnToStone_Resume(Actcd_TurnToStone *t);
}

#include "include/anim_play.h"

static inline int clip_of(const Character *a)
{
    return a->anim.clip_id;
}

void Actcd_TurnToStone_Resume(Actcd_TurnToStone *t)
{
    t->state = 3;
    Character *a = t->activity.owner;
    if (a->anim.clip_id <= 0x24 && a->anim.clip_id > 0xa) {
        if (a->anim.clip_id >= 0x20)
            play(a, 0x20, 0.0f, 1.0f, 1);
        else
            play(a, 0, 0.0f, 1.0f, 1);
        t->activity.flags.byte.hi.b2 = 1;
        t->activity.flags.byte.hi.b1 = 1;
    } else if (clip_of(a) >= 0x11e && clip_of(a) <= 0x142) {
        play(a, 0, 0.0f, 1.0f, 1);
        t->activity.flags.byte.hi.b2 = 1;
        t->activity.flags.byte.hi.b1 = 1;
    } else {
        play(a, t->activity.owner->anim.clip_id, t->activity.owner->anim.time, 1.0f, 0);
    }
}
