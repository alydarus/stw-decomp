/* FUN_80224428 @ 80224428  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* the effect manager at sda13_m69c0; its blasts at +0x188 (names as in 8022430c) */
typedef struct Blasts { char p0[4]; } Blasts;
typedef struct EffectManager {
    char p0[0x188];
    Blasts blasts;
} EffectManager;
M2C_UNK fn_802233e4(Blasts *, const void *pos, u8, f32);

void fn_80224428(EffectManager *arg0, const void *pos, u8 flag, f32 a) {
    fn_802233e4(&arg0->blasts, pos, flag, a);
}
