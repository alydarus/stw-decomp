/* Act95_HydraMotherHead_vm10 @ 8015179c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ai_character.h"
/* restarts the owner's animation from frame 0 */
void MatrixBlock_StartClip(u8 *, u8 *);

void fn_8015179c(ActivityData *a) {
    u8 *anim;
    Character *o;

    o = a->owner;
    o->anim.time = 0.0f;
    anim = ((u8 *)&o->anim);
    o->anim.frame = 0;
    MatrixBlock_StartClip(anim, anim);
}
