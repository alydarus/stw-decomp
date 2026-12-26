/* Act61_FireThrowTwoPart_dtor @ 801c44cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Activity801c44cc {
    ActivityData base;
} Activity801c44cc;
extern char __vt__22Act61_FireThrowTwoPart[];
void __dt__8ActivityFv(Activity801c44cc *, int);
Activity801c44cc *Act61_FireThrowTwoPart_dtor(Activity801c44cc *act) {
    if (act != NULL) {
        act->base.vtbl = __vt__22Act61_FireThrowTwoPart;
        act->base.owner->flags236.b5 = 0;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
