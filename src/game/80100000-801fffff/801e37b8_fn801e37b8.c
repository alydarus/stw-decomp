/* fn801e37b8 @ 801e37b8  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s32 sda13_m6630;
f32 fn_80206100(void *a);
void fn_801e37b8(char *p) {
    f32 d = *(f32 *)(p + 0x28) - *(f32 *)(p + 0x24);
    f32 r = fn_80206100(&sda13_m6630);
    *(f32 *)(p + 0x30) = d * r + *(f32 *)(p + 0x24);
}
