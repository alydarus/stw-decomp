/* fn801f3184 @ 801f3184  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80167e4c(char *a, s32 b);
void fn_801f3184(char *p, const char *s) {
    *(u8 *)(p + 0x98) = 1;
    *(u8 *)(p + 0x99) = 0;
    *(f32 *)(p + 0x9c) = *(const f32 *)(s + 0);
    *(f32 *)(p + 0xa0) = *(const f32 *)(s + 4);
    *(f32 *)(p + 0xa4) = *(const f32 *)(s + 8);
    *(f32 *)(p + 0xa8) = *(const f32 *)(s + 0xc);
    fn_80167e4c(p + 0x98, 2);
}
