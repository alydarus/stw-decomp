/* FUN_801efdc0 @ 801efdc0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801e7d64(void *, void *);

void fn_801efdc0(char *arg0, char *arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x84) == 3) {
        if ((u8) M2C_FIELD(arg1, u8 *, 0x504) == 0) {
            M2C_FIELD(arg1, f32 *, 0x508) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
            M2C_FIELD(arg1, f32 *, 0x50C) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
            M2C_FIELD(arg1, f32 *, 0x510) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
            M2C_FIELD(arg1, f32 *, 0x514) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
            M2C_FIELD(arg1, f32 *, 0x518) = (f32) M2C_FIELD(arg1, f32 *, 0x50);
            M2C_FIELD(arg1, u8 *, 0x504) = 1U;
        }
    } else {
        M2C_FIELD(arg1, u8 *, 0x504) = 0U;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
    }
    fn_801e7d64(arg0, arg1);
}
