/* Activity_8032FEB0_dtor @ 801ccc10  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Owner801ccc10 {
    u8 x0[0x233];
    u8 x233_hi : 6; u8 flag : 1; u8 x233_lo : 1;
} Owner801ccc10;
typedef struct Activity801ccc10 {
    int x0;
    Owner801ccc10 *owner;
    int x8;
    void *vtbl;
} Activity801ccc10;
extern char D_8032FEB0[];
void __dt__8ActivityFv(Activity801ccc10 *, int);
Activity801ccc10 *Activity_8032FEB0_dtor(Activity801ccc10 *act) {
    if (act != NULL) {
        act->vtbl = D_8032FEB0;
        act->owner->flag = 1;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
