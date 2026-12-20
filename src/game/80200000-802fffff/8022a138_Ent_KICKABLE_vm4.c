/* Ent_TYPE_64_vm4 @ 8022a138  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m70d8;

M2C_UNK fn_80066724(char *, u8);
M2C_UNK fn_800dc8c0(s32, s32);
M2C_UNK fn_800dc984(s32, s32);

void fn_8022a138(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        fn_800dc984(((s32)&sda13_m70d8), M2C_FIELD(arg0, s32 *, 0x18));
    } else {
        fn_800dc8c0(((s32)&sda13_m70d8), M2C_FIELD(arg0, s32 *, 0x18));
    }
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) M2C_FIELD(arg0, u8 *, 0x14);
    fn_80066724(arg0, M2C_FIELD(arg0, u8 *, 0x15));
}
