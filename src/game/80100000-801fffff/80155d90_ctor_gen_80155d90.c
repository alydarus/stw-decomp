/* ctor_gen_80155d90 @ 80155d90  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B233 { char pad[563]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B236 { char pad[566]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_80323970[];
void fn_80048ac4(char *, int);
void fn_80022bbc(char *, int);
char *fn_80155d90(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_80323970;
        ((struct B233 *)*(char **)(p + 4))->a6 = 1;
        ((struct B236 *)*(char **)(p + 4))->a5 = 0;
        *(f32 *)(*(char **)(p + 4) + 84) = *(f32 *)(p + 20);
        fn_80048ac4((char *)*(s32 *)(p + 4), 9);
        fn_80022bbc(p, 0);
    }
    return p;
}
