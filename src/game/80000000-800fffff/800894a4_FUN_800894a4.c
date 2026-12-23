/* FUN_800894a4 @ 800894a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7388;
M2C_UNK PADControlMotor(M2C_UNK, M2C_UNK);

void fn_800894a4(void *unused) {
    if ((s32) sda13_m7388 != 0) {
        PADControlMotor(0, 0);
    }
    sda13_m7388 = 0;
}
