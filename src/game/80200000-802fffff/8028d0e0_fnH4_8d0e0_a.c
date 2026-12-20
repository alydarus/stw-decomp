/* fnH4_8d0e0_a @ 8028d0e0  EXACT GC/2.7 -O4,s -str pool (worker H4) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8018383c(char *d, char *s, s32 z);
void fn_8015f5c4(char *d, char *s);
void fn_8028d0e0(char *o, const char *src, char *a5, char *a6) {
    *(u32 *)(o + 0x20) = *(const u32 *)(src + 0);
    *(u8 *)(o + 0x24) = *(const u8 *)(src + 4);
    *(u32 *)(o + 0x28) = *(const u32 *)(src + 8);
    *(u32 *)(o + 0x2c) = *(const u32 *)(src + 0xc);
    *(u8 *)(o + 0x30) = *(const u8 *)(src + 0x10);
    *(u32 *)(o + 0x34) = *(const u32 *)(src + 0x14);
    fn_8018383c(a5, o + 0x3c, 0);
    fn_8018383c(a6, o + 0x40, 0);
    fn_8015f5c4(o + 0x3c, a5);
    fn_8015f5c4(o + 0x40, a6);
}
