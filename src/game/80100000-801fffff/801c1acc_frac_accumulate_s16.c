/* frac_accumulate_s16 @ 801c1acc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int fn_801c1acc(char *p, s16 n) {
    if (*(s16 *)(p + 0xc) >= (n >> 1)) {
        f32 s = *(f32 *)(p + 0x18) + *(f32 *)(p + 0x1c);
        s16 k = (s16)(int)s;
        *(f32 *)(p + 0x1c) = s - (f32)k;
        return k;
    }
    return 0;
}
