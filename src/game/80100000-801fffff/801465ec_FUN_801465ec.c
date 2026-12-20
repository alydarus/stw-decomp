/* FUN_801465ec @ 801465ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8016bbf8(s32);

void fn_801465ec(char *arg0, char *arg1) {
    if ((u16) M2C_FIELD(arg0, u16 *, 0xC) == 0) {
        M2C_FIELD(arg1, s32 *, 0x520) = 0;
        M2C_FIELD(arg1, s32 *, 0x51C) = 0;
        return;
    }
    fn_8016bbf8(M2C_FIELD(arg0, s32 *, 0) + 0x524);
    M2C_FIELD(arg1, s32 *, 0x520) = 0;
    M2C_FIELD(arg1, s32 *, 0x51C) = 0;
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
}
