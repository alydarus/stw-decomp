/* Act5e_AxeThrowAim_AnimEnded @ 800a6b40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Restarts the animation of the owner (names: character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct OwnActivity { u16 flags; Character *owner; int id; } OwnActivity;
void MatrixBlock_StartClip(void *, void *);

void AnimEnded__17Act5e_AxeThrowAimFv(OwnActivity *activity) {
    void *anim;
    Character *owner = activity->owner;
    owner->anim.time = 0.0f;
    anim = (&owner->anim);
    owner->anim.frame = 0;
    MatrixBlock_StartClip(anim, anim);
}
