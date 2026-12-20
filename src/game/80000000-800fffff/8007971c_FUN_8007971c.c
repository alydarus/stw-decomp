/* FUN_8007971c @ 8007971c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80385970[];
s32 fn_8007971c(s32 arg0) {
    return ((u8) M2C_FIELD(((arg0 * 0xC) + ((s32)D_80385970)), u8 *, 1) >> 7U) & 1;
}
