/* Actc3_PowerRecharge_dtor @ 801ccc10  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Activity801ccc10 {
    ActivityData base;
} Activity801ccc10;
extern char __vt__19Actc3_PowerRecharge[];
void __dt__8ActivityFv(Activity801ccc10 *, int);
Activity801ccc10 *Actc3_PowerRecharge_dtor(Activity801ccc10 *act) {
    if (act != NULL) {
        act->base.vtbl = __vt__19Actc3_PowerRecharge;
        act->base.owner->flags233.b6 = 1;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
