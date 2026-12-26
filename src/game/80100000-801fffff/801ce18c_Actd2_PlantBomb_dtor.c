/* Actd2_PlantBomb_dtor @ 801ce18c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Activity801ce18c {
    ActivityData base;
} Activity801ce18c;
extern char __vt__15Actd2_PlantBomb[];
void __dt__8ActivityFv(Activity801ce18c *, int);
Activity801ce18c *Actd2_PlantBomb_dtor(Activity801ce18c *act) {
    if (act != NULL) {
        act->base.vtbl = __vt__15Actd2_PlantBomb;
        act->base.owner->flags5d0.b3 = 0;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
