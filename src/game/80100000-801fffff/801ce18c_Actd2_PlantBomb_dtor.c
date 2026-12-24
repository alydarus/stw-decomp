/* Actd2_PlantBomb_dtor @ 801ce18c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Owner801ce18c {
    u8 x0[0x5d0];
    u8 x5d0_hi : 3; u8 flag : 1; u8 x5d0_lo : 4;
} Owner801ce18c;
typedef struct Activity801ce18c {
    int x0;
    Owner801ce18c *owner;
    int x8;
    void *vtbl;
} Activity801ce18c;
extern char D_8032FE88[];
void __dt__8ActivityFv(Activity801ce18c *, int);
Activity801ce18c *Actd2_PlantBomb_dtor(Activity801ce18c *act) {
    if (act != NULL) {
        act->vtbl = D_8032FE88;
        act->owner->flag = 0;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
