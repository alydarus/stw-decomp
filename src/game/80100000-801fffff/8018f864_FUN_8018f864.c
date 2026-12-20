/* FUN_8018f864 @ 8018f864  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8038D280[];
s32 fn_800d9fe0(M2C_UNK, s32, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK);

void fn_8018f864(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1B4) = fn_800d9fe0(((s32)D_8038D280), M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, s32 *, 0xEC), 4, 0, M2C_FIELD(arg0, s32 *, 0xC), 0);
    }
}
