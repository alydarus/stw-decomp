/* FUN_8027be34 @ 8027be34 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) s32 i=(s32)t; s8 r=i */
#include "match/ctx.h"
s8 fn_8027be34(char *arg0) {
    if ((s16) *(s16 *)(arg0 + 0x16) <= (s32) ((s16) *(s16 *)(arg0 + 0x14) >> 1)) {
        f32 t = *(f32 *)(arg0 + 0x18) + *(f32 *)(arg0 + 0x1C);
        s32 i = (s32)t;
        s8 r = i;
        *(f32 *)(arg0 + 0x1C) = t - (f32)r;
        return r;
    }
    return 0;
}
