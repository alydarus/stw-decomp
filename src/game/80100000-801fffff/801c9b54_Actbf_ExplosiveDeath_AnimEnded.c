/* Actbf_ExplosiveDeath_AnimEnded @ 801c9b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* restarts the owner's animation from frame 0 */
void MatrixBlock_StartClip(u8 *, u8 *);

void AnimEnded__20Actbf_ExplosiveDeathFv(ActivityData *a) {
    u8 *anim;
    Character *o;

    o = a->owner;
    o->anim.time = 0.0f;
    anim = ((u8 *)&o->anim);
    o->anim.frame = 0;
    MatrixBlock_StartClip(anim, anim);
}
