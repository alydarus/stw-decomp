/* Activity_GassedCower_Update @ 800b53c8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031c0ac. */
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

void Update__20Activity_GassedCowerFv(OwnActivity *a) {
    if (a->owner->anim.time > 0.25f) {
        a->flags.b2 = 1;
        a->flags.b1 = 1;
    }
}
