/* ctor_gen2_801dd2b0 @ 801dd2b0  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B233 { char pad[563]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B234 { char pad[564]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B235 { char pad[565]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B5d0 { char pad[1488]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_80331710[];
void fn_80025c84(char *, int);
char *fn_801dd2b0(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_80331710;
        *(s32 *)(*(char **)(p + 4) + 840) = 0;
        ((struct B235 *)*(char **)(p + 4))->a4 = 0;
        { struct B5d0 *q_ = (struct B5d0 *)*(char **)(p + 4); q_->a7 = q_->a5 = q_->a6 = 0; }
        ((struct B5d0 *)*(char **)(p + 4))->a4 = 0;
        ((struct B234 *)*(char **)(p + 4))->a0 = 0;
        { struct B233 *q_ = (struct B233 *)*(char **)(p + 4); q_->a6 = 1; q_->a7 = 0; }
        fn_80025c84(p, 0);
    }
    return p;
}
