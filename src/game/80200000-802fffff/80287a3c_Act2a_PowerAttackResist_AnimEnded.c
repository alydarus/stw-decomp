/* Act2a_PowerAttackResist_AnimEnded @ 80287a3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Activity step (owner at +4): sets the owner's anim_time (0x198) to 0 and anim_frame (0x194) to 0 and calls 800abb38
   with the embedded animation player (0xe0) as both arguments, like 8028738c; names from character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"

void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);

void AnimEnded__23Act2a_PowerAttackResistFv(ActivityData *p) {
    Character *o = p->owner;
    o->anim.time = 0.0f;
    o->anim.frame = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
