/* fn800ebe0c @ 800ebe0c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80322ae0[];
s32 fn_800ebe0c(char *p, s32 idx) {
    s32 v = *(s32 *)(p + 0x788);
    s32 *t = (s32 *)(D_80322ae0 + idx * 12);
    s32 r = 0;
    if (v > t[1]) {
        if (v < t[2]) r = 1;
    }
    return r;
}
