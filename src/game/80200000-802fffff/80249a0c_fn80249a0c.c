/* fn80249a0c @ 80249a0c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038b774[];
void fn_800a94a8(char *d, s32 v);
void fn_80249a0c(char *p) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 8); i++) {
        char *e = ((char **)*(char **)(p + 0x10))[i];
        fn_800a94a8(D_8038b774, *(s32 *)(e + 0x40));
    }
}
