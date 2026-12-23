/* FUN_8022444c @ 8022444c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* the effect manager at sda13_m69c0; its blasts at +0x188 (names as in 8022430c) */
typedef struct Blasts { char p0[4]; } Blasts;
typedef struct EffectManager {
    char p0[0x188];
    Blasts blasts;
} EffectManager;
void fn_80223a84(Blasts *, const void *pos, f32, int);

void fn_8022444c(EffectManager *arg0, const void *pos, int k, f32 f) {
    fn_80223a84(&arg0->blasts, pos, f, k);
}
