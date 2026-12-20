/* fn801e3810 @ 801e3810  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s32 sda13_m6630;
f32 fn_80206100(void *a);
void fn_801e3810(char *p) {
    f32 d = *(f32 *)(p + 0x18) - *(f32 *)(p + 0x14);
    f32 r = fn_80206100(&sda13_m6630);
    *(f32 *)(p + 0x1c) = d * r + *(f32 *)(p + 0x14);
}
