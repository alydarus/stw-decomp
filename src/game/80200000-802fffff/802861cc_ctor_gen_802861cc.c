/* ctor_gen_802861cc @ 802861cc  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B236 { char pad[566]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B5d0 { char pad[1488]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_8033FA84[];
extern char D_8038D9E0[];
void fn_801edb64(char *);
void fn_800df73c(char *);
void fn_80022bbc(char *, int);
char *fn_802861cc(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_8033FA84;
        ((struct B5d0 *)*(char **)(p + 4))->a3 = 0;
        fn_801edb64((char *)*(s32 *)(*(char **)(p + 4) + 192));
        fn_800df73c(D_8038D9E0);
        ((struct B236 *)*(char **)(p + 4))->a5 = 0;
        fn_80022bbc(p, 0);
    }
    return p;
}
