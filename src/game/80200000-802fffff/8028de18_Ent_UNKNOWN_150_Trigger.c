/* Ent_UNKNOWN_150_Trigger @ 8028de18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern void * sda13_m7708;
M2C_UNK fn_800570d8(s32);
M2C_UNK fn_80058058(s32, M2C_UNK, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK fn_801cf47c(M2C_UNK);

void fn_8028de18(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        fn_800570d8(M2C_FIELD(sda13_m7708, s32 *, 0xBC));
        fn_801cf47c(0x16);
    } else if ((u8) M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        fn_801cf47c(0x15);
    }
    fn_80058058(M2C_FIELD(sda13_m7708, s32 *, 0xBC) + 0xD0, 0, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), 0, 0, 0);
}
