/* destroy_with_vptr @ 801cd2fc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B236 { char pad[0x236]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_8032FE9C[];
void fn_8018109c(char *);
void __dt__8ActivityFv(char *, int);
char *fn_801cd2fc(char *p) {
    if (p != 0) {
        *(char **)(p + 0xc) = D_8032FE9C;
        if (*(u32 *)(p + 0x2c) != 0) fn_8018109c(p + 0x28);
        ((struct B236 *)*(char **)(p + 4))->a2 = 1;
        ((struct B236 *)*(char **)(p + 4))->a5 = 1;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
