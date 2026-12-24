/* Pickup_is_blinked_off @ 801796bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m8000;
/* blink pattern: off when no time is set (+0x3c), then faster as the time left (+0x3c scaled, minus +0x50) shrinks */
typedef struct Blink { u8 x0[0x3c]; u32 life_time; u8 x40[0x50 - 0x40]; u32 age; } Blink;
u32 __cvt_fp2unsigned(f32);
s32 Pickup_is_blinked_off(Blink *b) {
    f32 unit;
    u32 left;
    u32 t;
    t = b->life_time;
    if (t == 0) {
        return 0;
    }
    unit = sda13_m8000;
    left = __cvt_fp2unsigned(((f32)t * unit) - (f32)b->age);
    if ((f32)left > (4.0f * unit)) {
        return 0;
    }
    if ((f32)left > (2.0f * unit)) {
        return (left & 7) == 0;
    }
    if ((f32)left > unit) {
        return (u32)(left & 7) > 6U;
    }
    return (u32)(left & 7) > 4U;
}
