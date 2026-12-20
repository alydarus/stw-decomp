/* ctor_gen_80154f1c @ 80154f1c  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B0 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B233 { char pad[563]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B236 { char pad[566]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_803239AC[];
void fn_80022bbc(char *, int);
char *fn_80154f1c(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_803239AC;
        ((struct B233 *)*(char **)(p + 4))->a6 = 1;
        { struct B0 *q_ = (struct B0 *)p; q_->a2 = 1; q_->a1 = 1; }
        ((struct B236 *)*(char **)(p + 4))->a5 = 0;
        *(s32 *)(*(char **)(p + 4) + 844) = 0;
        fn_80022bbc(p, 0);
    }
    return p;
}
