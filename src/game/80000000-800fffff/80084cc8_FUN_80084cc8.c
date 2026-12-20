/* FUN_80084cc8 @ 80084cc8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7ec8;
M2C_UNK fn_800856b8(s32);

void fn_80084cc8(char *arg0) {
    if ((s8) M2C_FIELD(M2C_FIELD(arg0, char **, 0x70), u8 *, 0x94) != -1) {
        *M2C_FIELD(arg0, s32 **, 0) = 0;
        fn_800856b8(sda13_m7ec8);
    }
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
}
