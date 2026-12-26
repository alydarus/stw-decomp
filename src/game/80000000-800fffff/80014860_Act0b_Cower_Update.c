/* Act0b_Cower_Update @ 80014860  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80311760. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef struct Skeleton { char p0[0xc]; AnimClip *anim_data[388]; } Skeleton;
/* fields as in the other activity files (80013e30) */
typedef struct {
    Bits8 flags;
    u8 x1[3];
    Character *owner;
    int id;
    void *vtable;
    int frames, frame;
} OwnActivity;

void Update__11Act0b_CowerFv(OwnActivity *a) {
    Character *c = a->owner;
    if (!c->flags236.b5 && !c->flags236.b3) c->flags236.b5 = 1;
    if (a->frame == a->frames) {
        a->flags.b2 = 1;
        a->flags.b1 = 1;
    } else if (a->frames >= 0) {
        a->frame++;
    }
}
