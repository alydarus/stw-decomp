/* FUN_800610dc @ 800610dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_800610dc(char *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x65) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x60) - 1;
        M2C_FIELD(arg0, s32 *, 0x60) = temp_r0;
        if (temp_r0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
            M2C_FIELD(arg0, u32 *, 0x5C) = (u32) (M2C_FIELD(arg0, u32 *, 0x5C) + (s8) M2C_FIELD(arg0, u8 *, 0x64));
            if ((u32) M2C_FIELD(arg0, u32 *, 0x5C) >= (u32) M2C_FIELD(arg0, u32 *, 0x54)) {
                if ((u8) M2C_FIELD(arg0, u8 *, 0x67) != 0) {
                    M2C_FIELD(arg0, u8 *, 0x65) = 0U;
                }
                M2C_FIELD(arg0, u32 *, 0x5C) = (u32) (M2C_FIELD(arg0, u32 *, 0x5C) - (s8) M2C_FIELD(arg0, u8 *, 0x64));
                if ((u8) M2C_FIELD(arg0, u8 *, 0x66) != 0) {
                    if ((s32) M2C_FIELD(arg0, u8 *, 0x64) == 1) {
                        M2C_FIELD(arg0, u32 *, 0x5C) = 0U;
                    } else {
                        M2C_FIELD(arg0, u32 *, 0x5C) = (u32) (M2C_FIELD(arg0, u32 *, 0x54) - 1);
                    }
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + (M2C_FIELD(arg0, u32 *, 0x5C) * 0xC));
    }
}
