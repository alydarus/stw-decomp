/* FUN_8014f584 @ 8014f584  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
extern u8 sda13_m6ec4;
extern f32 sda13_m6ec8;
extern u8 sda13_m6ebc;
extern f32 sda13_m6ec0;
/* after 1.0 (+0x30 timer) tries 80150f00 (then mode 3 and 801508d0), after 1.5 falls back to 8015076c */
typedef struct Timed30 { ActivityData base; char p10[0x28 - 0x10]; s32 x28; u8 x2c[4]; f32 x30; } Timed30;
M2C_UNK fn_8015076c(Timed30 *);
M2C_UNK fn_801508d0(Timed30 *);
u8 fn_80150f00(Timed30 *);

s32 fn_8014f584(Timed30 *arg0) {
    if ((s8) sda13_m6ec4 == 0) {
        sda13_m6ec4 = 1U;
        sda13_m6ec8 = (f32) (1.0f);
    }
    if ((s8) sda13_m6ebc == 0) {
        sda13_m6ebc = 1U;
        sda13_m6ec0 = (f32) (1.5f);
    }
    if (arg0->x30 > sda13_m6ec8) {
        if (fn_80150f00(arg0) != 0) {
            arg0->x28 = 3;
            fn_801508d0(arg0);
            return 1;
        }
        if (arg0->x30 > sda13_m6ec0) {
            fn_8015076c(arg0);
            return 1;
        }
    }
    return 0;
}
