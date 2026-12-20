/* frac_accumulate_u32 @ 8019f064  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int fn_8019f064(char *p) {
    if ((u32)*(s16 *)(p + 0x14) <= *(u32 *)(p + 0x2c)) {
        f32 s = *(f32 *)(p + 0x1c) + *(f32 *)(p + 0x20);
        s8 k = (s8)(int)s;
        *(f32 *)(p + 0x20) = s - (f32)k;
        return k;
    }
    return 0;
}
