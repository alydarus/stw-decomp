/* Actaf_LadonFlapping_AnimEnded @ 801ec768  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* restarts the owner's animation from frame 0 */
void MatrixBlock_StartClip(u8 *, u8 *);

void AnimEnded__19Actaf_LadonFlappingFv(ActivityData *a) {
    u8 *anim;
    Character *o;

    o = a->owner;
    o->anim.time = 0.0f;
    anim = ((u8 *)&o->anim);
    o->anim.frame = 0;
    MatrixBlock_StartClip(anim, anim);
}
