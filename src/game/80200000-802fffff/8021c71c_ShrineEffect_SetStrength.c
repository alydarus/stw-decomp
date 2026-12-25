/* ShrineEffect_SetStrength @ 8021c71c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* alt_dust_time: 8021c7bc. */
#include "match/ctx.h"
typedef struct S8021c71c {
    char p0[0x14];
    s32 handle;
    char p18[0x8];
    s8 alt_dust_time;
} S8021c71c;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *, s32);
M2C_UNK SpriteEffectsManager_SetEffectStrength(void *, s32, s32);

void ShrineEffect_SetStrength(S8021c71c *arg0, s32 arg1) {
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, arg0->handle) != 0) {
        SpriteEffectsManager_SetEffectStrength(sda13_m6a54, arg0->handle, arg1);
    }
    arg0->alt_dust_time = 0;
}
