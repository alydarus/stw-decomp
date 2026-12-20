/* fn801ee2f0 @ 801ee2f0  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_801ee2f0(char *p, char *q) {
    u8 n = *(u8 *)(p + 0x64);
    char *s;
    if (n >= 5) return;
    s = p + n * 8 + 0x3c;
    *(char **)s = q;
    if (q != 0) *(s32 *)(s + 4) = *(u16 *)(q + 6);
    *(u8 *)(p + 0x64) = *(u8 *)(p + 0x64) + 1;
}
