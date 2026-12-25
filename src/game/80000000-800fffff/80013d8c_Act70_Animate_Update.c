/* Update__13Act70_AnimateFv @ 80013d8c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031179c. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef struct Skeleton { char p0[0xc]; AnimClip *anim_data[388]; } Skeleton;
/* fields as in the other activity files (80013e30) */
typedef struct {
    Bits8 flags;
    u8 x1[3];
    Character *owner;
} OwnActivity;
extern f32 D_80478758;

void Update__13Act70_AnimateFv(OwnActivity *a) {
    Character *c = a->owner;
    if (c->anim.time >= c->anim.skeleton->anim_data[c->anim.clip_id]->length - D_80478758) {
        a->flags.b2 = 1;
        a->flags.b1 = 1;
    }
    c = a->owner;
    if (!c->flags236.b5 && !c->flags236.b3) c->flags236.b5 = 1;
}
