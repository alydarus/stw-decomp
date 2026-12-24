/* Profiler_InstallDrawSyncCallback @ 80088fec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7398;
extern char Profiler_DrawSyncCallback[];
s32 GXSetDrawSyncCallback(M2C_UNK);

void Profiler_InstallDrawSyncCallback(void) {
    sda13_m7398 = GXSetDrawSyncCallback(((s32)Profiler_DrawSyncCallback));
}
