/* FUN_80228620 @ 80228620  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
s32 fn_8022430c(s32, s32, s32, f32);
M2C_UNK fn_800666e8(char *, char *);

void fn_80228620(char *arg0, s32 arg1) {
    fn_8022430c(sda13_m69c0 + 0x188, arg1, M2C_FIELD(arg0, s32 *, 0x1C), (10.0f));
    fn_800666e8(arg0, arg0);
}
