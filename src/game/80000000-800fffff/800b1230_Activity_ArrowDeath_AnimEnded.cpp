/* Activity_ArrowDeath_AnimEnded @ 800b1230  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0x860f0, same steps: for animation states 0xb9, 0xba and 0xbb alike, clear the top bit of
 * +0x234 of the entity at +0x4, restart its current state from just before the end of its clip (clip length - 0.001,
 * speed 0, frame index, looping bit cleared; the timer is stopped first when it was looping) and call Character_FinishDeath.
 * Replaces the published version, which needed a volatile read.
 * Grey decisions: the state passed to the restart goes through a const reader, as in the reviewed sibling 800b2074
 * (the DOL loads +0x1ac for the clip index and again for the store, with no write between; the Xbox reads it twice
 * too). The entity is read through +0x4 at each use (a named local swaps the entity and state registers). The anim
 * object at +0xe0 and the two timer calls follow 800b2074 and 80027f74 (ActorAnimView_CaptureBlendPose and MatrixBlock_StartClip take it). */
/* Review (GPT-6.2 Astra): 800b1290/12a4 read the state twice from the loaded entity. 8003b870..8003b8a0 initialise Skeleton::anim_data (388 entries). Character_FinishDeath writes Character+0x5cc at 80046b1c. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "match/anim_clip.h"


extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *p);
void MatrixBlock_StartClip(AnimPlayer *p, AnimPlayer *q);
void Character_FinishDeath(Character *p);
}

static inline void restart(Character *e, int st, f32 t) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = st;
    e->anim.time = t;
    e->anim.speed = 0.0f;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&e->anim, &e->anim);
}

static inline int state_of(const Character *e) { return e->anim.clip_id; }

static inline void replay(ActivityData *o) {
    o->owner->flags234.b0 = 0;
    restart(o->owner, state_of(o->owner), static_cast<const AnimClip *>(o->owner->anim.skeleton->anim_data[o->owner->anim.clip_id])->length - 0.001f);
    Character_FinishDeath(o->owner);
}

extern "C" void AnimEnded__19Activity_ArrowDeathFv(ActivityData *o) {
    switch (o->owner->anim.clip_id) {
    case 0xb9:
        replay(o);
        break;
    case 0xba:
        replay(o);
        break;
    case 0xbb:
        replay(o);
        break;
    }
}
