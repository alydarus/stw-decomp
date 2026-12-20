/* FUN_8021c668 @ 8021c668  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6a54;
M2C_UNK fn_80194278(s32, char *);

void fn_8021c668(char *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    fn_80194278(sda13_m6a54, arg0 + 0x14);
}
