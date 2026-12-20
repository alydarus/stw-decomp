/* fn8016b978 @ 8016b978  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80167e4c(char *a, s32 b);
void fn_8016b978(char *p, const char *s) {
    *(u8 *)(p + 0x70) = 1;
    *(u8 *)(p + 0x71) = 0;
    *(f32 *)(p + 0x74) = *(const f32 *)(s + 0);
    *(f32 *)(p + 0x78) = *(const f32 *)(s + 4);
    *(f32 *)(p + 0x7c) = *(const f32 *)(s + 8);
    *(f32 *)(p + 0x80) = *(const f32 *)(s + 0xc);
    fn_80167e4c(p + 0x70, 2);
}
