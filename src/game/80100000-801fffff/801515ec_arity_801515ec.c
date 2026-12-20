/* arity_801515ec @ 801515ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* Activity destructor: same shape as 80013488 (Act00_FrameWait_v1_dtor), which also clears or sets one bit of
   the owning character before the base destructor __dt__8Activity (80022bbc) */
typedef struct Owner801515ec {
    u8 x0[0x234];
    u8 flag : 1; u8 x234_lo : 7;
} Owner801515ec;
typedef struct Activity801515ec {
    int x0;
    Owner801515ec *owner;
    int x8;
    void *vtbl;
} Activity801515ec;
extern char D_80323A60[];
void fn_80022bbc(Activity801515ec *, int);
Activity801515ec *fn_801515ec(Activity801515ec *act) {
    if (act != NULL) {
        act->vtbl = D_80323A60;
        act->owner->flag = 0;
        fn_80022bbc(act, 0);
    }
    return act;
}
