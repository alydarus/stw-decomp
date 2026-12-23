/* ctor_gen2_801de36c @ 801de36c  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B235 { char pad[565]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B23b { char pad[571]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B5d0 { char pad[1488]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_803316FC[];
void fn_801edfc8(char *);
void fn_801dfb48(char *, int);
void __dt__17Reaction_80311b84Fv(char *, int);
char *fn_801de36c(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_803316FC;
        *(s32 *)(*(char **)(p + 4) + 840) = 0;
        ((struct B5d0 *)*(char **)(p + 4))->a3 = 0;
        ((struct B235 *)*(char **)(p + 4))->a4 = 0;
        { struct B5d0 *q_ = (struct B5d0 *)*(char **)(p + 4); q_->a7 = q_->a5 = q_->a6 = 0; }
        ((struct B5d0 *)*(char **)(p + 4))->a4 = 0;
        fn_801edfc8((char *)*(s32 *)(*(char **)(p + 4) + 192));
        ((struct B23b *)*(char **)(p + 4))->a3 = 0;
        fn_801dfb48((char *)(p + 112), 0);
        __dt__17Reaction_80311b84Fv(p, 0);
    }
    return p;
}
