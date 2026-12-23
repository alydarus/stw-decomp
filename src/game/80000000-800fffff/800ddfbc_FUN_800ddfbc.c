/* FUN_800ddfbc @ 800ddfbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m7248;
M2C_UNK fn_800ddb6c(void *);

void fn_800ddfbc(void *arg0) {
    if (((u8) M2C_FIELD(arg0, u8 *, 0x3C) >> 6U) & 1) {
        fn_800ddb6c(arg0);
    }
    sda13_m7248 = 1;
}
