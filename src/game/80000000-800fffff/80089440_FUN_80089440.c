/* FUN_80089440 @ 80089440  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7388;
extern f32 sda13_m8000;
extern char D_803A7ED0[];
M2C_UNK PADControlMotor(M2C_UNK, M2C_UNK);

void fn_80089440(void) {
    f32 t, k;
    if (((u8) (*(u8 *)(D_803A7ED0 + 44)) != 0) && ((s32) sda13_m7388 == 0)) {
        PADControlMotor(0, 1);
    }
    t = sda13_m8000;   /* global first, then the pooled constant (DOL order: r13 load before r2 load) */
    k = 0.25f;
    sda13_m7388 = (s32) (t * k);
}
