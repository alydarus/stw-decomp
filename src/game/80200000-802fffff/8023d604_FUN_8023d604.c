/* FUN_8023d604 @ 8023d604  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m70d8;

M2C_UNK fn_800dc8c0(s32, s32);
M2C_UNK fn_800dc984(s32, s32);

void fn_8023d604(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
        fn_800dc8c0(((s32)&sda13_m70d8), M2C_FIELD(arg0, s32 *, 0x54));
        return;
    }
    fn_800dc984(((s32)&sda13_m70d8), M2C_FIELD(arg0, s32 *, 0x54));
}
