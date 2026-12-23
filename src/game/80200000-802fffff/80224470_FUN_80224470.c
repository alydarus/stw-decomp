/* FUN_80224470 @ 80224470  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* the effect manager at sda13_m69c0; its blasts at +0x188 (names as in 8022430c) */
typedef struct Blasts { char p0[4]; } Blasts;
typedef struct EffectManager {
    char p0[0x188];
    Blasts blasts;
} EffectManager;
M2C_UNK fn_80224024(Blasts *, const void *pos, f32 speed);

void fn_80224470(EffectManager *arg0, const void *pos, f32 speed) {
    fn_80224024(&arg0->blasts, pos, speed);
}
