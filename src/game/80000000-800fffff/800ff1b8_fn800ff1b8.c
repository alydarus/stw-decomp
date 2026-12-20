/* fn800ff1b8 @ 800ff1b8  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
s32 fn_800ff1b8(char *p) {
    char *q = *(char **)(p + 4);
    if (q != 0 && *(u32 *)(q + 0x10) != 0) {
        s32 t = fn_800ff1b8(q);
        return *(s32 *)(p + 0x10) + t;
    }
    return *(s32 *)(p + 0x10);
}
