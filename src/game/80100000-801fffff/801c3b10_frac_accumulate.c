/* frac_accumulate @ 801c3b10  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int fn_801c3b10(char *p) {
    if (*(s16 *)(p + 0x16) <= (*(s16 *)(p + 0x14) >> 1)) {
        f32 s = *(f32 *)(p + 0x18) + *(f32 *)(p + 0x1c);
        s8 k = (s8)(int)s;
        *(f32 *)(p + 0x1c) = s - (f32)k;
        return k;
    }
    return 0;
}
