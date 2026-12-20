/* ctor_gen_8014f1a8 @ 8014f1a8  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B0 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B233 { char pad[563]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B236 { char pad[566]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_80323A88[];
void fn_80022bbc(char *, int);
char *fn_8014f1a8(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_80323A88;
        ((struct B236 *)*(char **)(p + 4))->a5 = 0;
        { struct B233 *q_ = (struct B233 *)*(char **)(p + 4); q_->a6 = 1; q_->a7 = 0; }
        { struct B0 *q_ = (struct B0 *)p; q_->a2 = 1; q_->a1 = 1; }
        fn_80022bbc(p, 0);
    }
    return p;
}
