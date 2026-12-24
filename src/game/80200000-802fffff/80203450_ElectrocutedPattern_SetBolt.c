/* ElectrocutedPattern_SetBolt @ 80203450  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80203450 {
    char p0[0x48];
    f32 size;
    s32 frames;
    BF8 flags;
    s8 bone;
    s8 other_bone;
} S80203450;
extern char sda13_m6630;

s32 Rng_int(void *, M2C_UNK);

void ElectrocutedPattern_SetBolt(char *arg0, s8 arg1, s8 arg2, S80203450 *arg3, u8 arg4) {
    arg3->bone = arg1;
    arg3->other_bone = arg2;
    arg3->frames = (arg4 + Rng_int((&sda13_m6630), 0x3C));
    arg3->size = (f32) (2.0f);
    arg3->flags.b0 = 1;
}
