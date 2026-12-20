/* FUN_801ee280 @ 801ee280  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
M2C_UNK fn_80275488(s32, char *);

void fn_801ee280(char *arg0) {
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (0.0f);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6C) != -1) {
        fn_80275488(sda13_m69c0 + 0x134, arg0 + 0x6C);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x68) != -1) {
        fn_80275488(sda13_m69c0 + 0x134, arg0 + 0x68);
    }
}
