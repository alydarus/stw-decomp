/* FUN_80088fec @ 80088fec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7398;
extern char fn_80088f28[];
s32 AIRegisterDMACallback(M2C_UNK);

void fn_80088fec(void) {
    sda13_m7398 = AIRegisterDMACallback(((s32)fn_80088f28));
}
