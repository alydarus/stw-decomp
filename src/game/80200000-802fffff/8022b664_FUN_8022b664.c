/* FUN_8022b664 @ 8022b664  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m70d8;

M2C_UNK fn_800dc820(s32, s32, s32);

void fn_8022b664(char *arg0) {
    fn_800dc820(((s32)&sda13_m70d8), M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74));
}
