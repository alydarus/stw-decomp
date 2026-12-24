/* Act94_Hydra148_try_strike @ 8014f584  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
extern u8 sda13_m6ec4;
extern f32 sda13_m6ec8;
extern u8 sda13_m6ebc;
extern f32 sda13_m6ec0;
/* after 1.0 (+0x30 timer) tries 80150f00 (then mode 3 and 801508d0), after 1.5 falls back to 8015076c */
typedef struct Timed30 { ActivityData base; char p10[0x28 - 0x10]; s32 step; u8 x2c[4]; f32 wait_time; } Timed30;
M2C_UNK Act94_Hydra148_give_up(Timed30 *);
M2C_UNK Act94_Hydra148_start_strike(Timed30 *);
u8 Act94_Hydra148_is_target_in_reach(Timed30 *);

s32 Act94_Hydra148_try_strike(Timed30 *arg0) {
    if ((s8) sda13_m6ec4 == 0) {
        sda13_m6ec4 = 1U;
        sda13_m6ec8 = (f32) (1.0f);
    }
    if ((s8) sda13_m6ebc == 0) {
        sda13_m6ebc = 1U;
        sda13_m6ec0 = (f32) (1.5f);
    }
    if (arg0->wait_time > sda13_m6ec8) {
        if (Act94_Hydra148_is_target_in_reach(arg0) != 0) {
            arg0->step = 3;
            Act94_Hydra148_start_strike(arg0);
            return 1;
        }
        if (arg0->wait_time > sda13_m6ec0) {
            Act94_Hydra148_give_up(arg0);
            return 1;
        }
    }
    return 0;
}
