/* Ent_SHRINE_vm5 @ 80232e10  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
M2C_UNK fn_8021ca20(s32, char *, s32);

void fn_80232e10(char *arg0) {
    s32 temp_r5;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) != -1) {
        temp_r5 = sda13_m69c0;
        fn_8021ca20(temp_r5 + 0x1E8, arg0 + 0x50, temp_r5);
    }
}
