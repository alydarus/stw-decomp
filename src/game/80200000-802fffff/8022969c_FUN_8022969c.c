/* FUN_8022969c @ 8022969c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m64c0;
extern s32 sda13_m69c0;
M2C_UNK fn_8021d654(s32, char *, s32);

void fn_8022969c(char *arg0) {
    s32 temp_r5;

    sda13_m64c0 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x94) != -1) {
        temp_r5 = sda13_m69c0;
        fn_8021d654(temp_r5 + 0x1F8, arg0 + 0x94, temp_r5);
    }
}
