/* Activity_8032FF8C_dtor @ 801c44cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Owner801c44cc {
    u8 x0[0x236];
    u8 x236_hi : 5; u8 flag : 1; u8 x236_lo : 2;
} Owner801c44cc;
typedef struct Activity801c44cc {
    int x0;
    Owner801c44cc *owner;
    int x8;
    void *vtbl;
} Activity801c44cc;
extern char D_8032FF8C[];
void __dt__8ActivityFv(Activity801c44cc *, int);
Activity801c44cc *Activity_8032FF8C_dtor(Activity801c44cc *act) {
    if (act != NULL) {
        act->vtbl = D_8032FF8C;
        act->owner->flag = 0;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
