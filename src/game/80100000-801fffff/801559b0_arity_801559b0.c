/* arity_801559b0 @ 801559b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Owner801559b0 {
    u8 x0[0x236];
    u8 x236_hi : 2; u8 flag : 1; u8 x236_lo : 5;
} Owner801559b0;
typedef struct Activity801559b0 {
    int x0;
    Owner801559b0 *owner;
    int x8;
    void *vtbl;
} Activity801559b0;
extern char D_80323984[];
void fn_80022bbc(Activity801559b0 *, int);
Activity801559b0 *fn_801559b0(Activity801559b0 *act) {
    if (act != NULL) {
        act->vtbl = D_80323984;
        act->owner->flag = 1;
        fn_80022bbc(act, 0);
    }
    return act;
}
