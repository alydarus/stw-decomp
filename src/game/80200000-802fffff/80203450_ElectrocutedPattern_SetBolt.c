/* ElectrocutedPattern_SetBolt @ 80203450  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80203450 {
    char p0[0x48];
    f32 x48;
    s32 x4c;
    BF8 x50;
    s8 x51;
    s8 x52;
} S80203450;
extern char sda13_m6630;

s32 Rng_int(void *, M2C_UNK);

void ElectrocutedPattern_SetBolt(char *arg0, s8 arg1, s8 arg2, S80203450 *arg3, u8 arg4) {
    arg3->x51 = arg1;
    arg3->x52 = arg2;
    arg3->x4c = (arg4 + Rng_int((&sda13_m6630), 0x3C));
    arg3->x48 = (f32) (2.0f);
    arg3->x50.b0 = 1;
}
