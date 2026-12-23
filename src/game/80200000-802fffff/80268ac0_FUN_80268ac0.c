/* FUN_80268ac0 @ 80268ac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u8 sda13_m61a4;
extern s32 sda13_m61a8;
extern s32 sda13_m7af0;
extern s32 sda13_m61b0;
extern s32 sda13_m61ac;
extern char D_8044E550[];
extern char D_80450C60[];
s32 OSAllocFromHeap(s32, s32);
s32 OSCheckHeap(M2C_UNK);

void fn_80268ac0(void) {
    s32 temp_r3;
    s32 temp_r4;

    if ((u8) sda13_m61a4 == 0) {
        sda13_m61a4 = 1U;
        temp_r4 = OSCheckHeap(0) + 0xFFFDFC60;
        sda13_m61a8 = temp_r4;
        temp_r3 = OSAllocFromHeap(sda13_m7af0, temp_r4);
        sda13_m61b0 = temp_r3;
        sda13_m61ac = 1;
        *(s32 *)D_8044E550 = temp_r3;
        *(s32 *)D_80450C60 = temp_r3 + sda13_m61a8;
    }
}
