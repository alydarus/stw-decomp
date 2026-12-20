/* FUN_801dfc78 @ 801dfc78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8038D9E0[];
M2C_UNK fn_800df73c(M2C_UNK);

void fn_801dfc78(char *arg0) {
    if ((u8) (*(u8 *)(D_8038D9E0 + 4456)) == 0) {
        M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 4);
        if ((u8) M2C_FIELD(arg0, u8 *, 4) >= 0x80U) {
            fn_800df73c(((s32)D_8038D9E0));
        }
    }
}
