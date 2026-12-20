/* FUN_8021c774 @ 8021c774  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6a54;
M2C_UNK fn_80193e28(s32, char *);
u8 fn_80194268(s32, s32);

void fn_8021c774(char *arg0) {
    if (fn_80194268(sda13_m6a54, M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
        fn_80193e28(sda13_m6a54, arg0 + 0x14);
    }
}
