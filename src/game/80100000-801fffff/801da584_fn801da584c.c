/* fn801da584c @ 801da584  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80302750[];
void fn_8007bad8(char *p, ...);
s32 fn_801da584(u32 a, s32 x, s32 f, char *p) {
    p[0x22] = 1;
    if ((u8)f) {
        if (a) fn_8007bad8(D_80302750 + 0x172, a);
        p[0x20] = 1;
    }
    return 0;
}
