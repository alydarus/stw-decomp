/* FUN_8021c71c @ 8021c71c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8021c71c {
    char p0[0x14];
    s32 x14;
    char p18[0x8];
    s8 x20;
} S8021c71c;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *, s32);
M2C_UNK fn_801942e4(void *, s32, s32);

void fn_8021c71c(S8021c71c *arg0, s32 arg1) {
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, arg0->x14) != 0) {
        fn_801942e4(sda13_m6a54, arg0->x14, arg1);
    }
    arg0->x20 = 0;
}
