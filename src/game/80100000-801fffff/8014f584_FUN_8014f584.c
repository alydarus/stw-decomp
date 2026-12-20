/* FUN_8014f584 @ 8014f584  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u8 sda13_m6ec4;
extern f32 sda13_m6ec8;
extern u8 sda13_m6ebc;
extern f32 sda13_m6ec0;
M2C_UNK fn_8015076c(char *);
M2C_UNK fn_801508d0(char *);
u8 fn_80150f00(char *);

s32 fn_8014f584(char *arg0) {
    if ((s8) sda13_m6ec4 == 0) {
        sda13_m6ec4 = 1U;
        sda13_m6ec8 = (f32) (1.0f);
    }
    if ((s8) sda13_m6ebc == 0) {
        sda13_m6ebc = 1U;
        sda13_m6ec0 = (f32) (1.5f);
    }
    if (M2C_FIELD(arg0, f32 *, 0x30) > sda13_m6ec8) {
        if (fn_80150f00(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = 3;
            fn_801508d0(arg0);
            return 1;
        }
        if (M2C_FIELD(arg0, f32 *, 0x30) > sda13_m6ec0) {
            fn_8015076c(arg0);
            return 1;
        }
        goto block_9;
    }
block_9:
    return 0;
}
