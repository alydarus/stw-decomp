/* Act29_PowerAttackVictimHeld_AnimEnded @ 8028738c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
/* Activity step (owner at +4): for animation id 0 it sets the owner's anim_time (0x198) and anim_frame (0x194) and calls
   800abb38 with the embedded animation player (0xe0) as both arguments; field names from include/include/character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Act { ActivityData base; } Act;
extern const f32 sda2_m2bcc;
void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);

void AnimEnded__27Act29_PowerAttackVictimHeldFv(Act *p) {
    Character *o = p->base.owner;
    switch (o->anim.clip_id) {
    case 0:
        o->anim.time = sda2_m2bcc;
        o->anim.frame = 0;
        MatrixBlock_StartClip(&o->anim, &o->anim);
        break;
    }
}
