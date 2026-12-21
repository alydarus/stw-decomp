/* FUN_80203450 @ 80203450  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80200268 passes bolt +0x48 to 80200894 as scale and reduces the last segment offsets
   when the high bit at +0x50 is set. 80203140 passes bone pairs and delay. 80203238 decrements +0x4c.
   80206120 forwards the RNG and upper bound to 8007c1dc and returns the offset added to delay. */
#include "match/ctx.h"

typedef struct {
    char pad0[0x48];
    f32 scale;
    s32 timer;
    u8 taper : 1;
    s8 bone;
    s8 otherBone;
} Bolt;

extern char sda13_m6630;
s32 fn_80206120(void *, int);

void fn_80203450(void *pattern, s8 bone, s8 otherBone, Bolt *bolt, u8 delay) {
    bolt->bone = bone;
    bolt->otherBone = otherBone;
    bolt->timer = delay + fn_80206120(&sda13_m6630, 60);
    bolt->scale = 2.0f;
    bolt->taper = 1;
}
