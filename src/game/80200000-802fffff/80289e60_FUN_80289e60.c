/* FUN_80289e60 @ 80289e60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80455800[];
s32 fn_8029e790(s32);
s32 fn_80289e60(void) {
    if (((s32) (*(s32 *)(D_80455800 + 160)) != 0) && ((u8) (*(u8 *)(D_80455800 + 164)) == 0)) {
        if ((u8) (*(u8 *)(D_80455800 + 167)) != 0) {
            if ((u8) (*(u8 *)(D_80455800 + 165)) == 1) {
                return 0;
            }
            goto block_6;
        }
        (*(u8 *)(D_80455800 + 165)) = 0U;
block_6:
        if ((u32) (*(u32 *)(D_80455800 + 176)) == 0U) {
            (*(s32 *)(D_80455800 + 160)) = 0;
            fn_8029e790(((s32)D_80455800));
            return 1;
        }
        goto block_8;
    }
block_8:
    return 0;
}
