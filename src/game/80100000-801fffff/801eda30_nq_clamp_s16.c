/* nq_clamp_s16 @ 801eda30  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_80159cc4(s32);
s32 fn_801eda30(char *p, s32 d) {
    if (*(s16 *)(p + 0x1A) < *(s16 *)(p + 0x18)) fn_80159cc4(74);
    *(s16 *)(p + 0x1A) += d;
    if (*(s16 *)(p + 0x1A) > *(s16 *)(p + 0x18)) *(s16 *)(p + 0x1A) = *(s16 *)(p + 0x18);
    return *(s16 *)(p + 0x1A);
}
