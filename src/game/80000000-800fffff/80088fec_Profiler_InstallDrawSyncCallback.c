/* Profiler_InstallDrawSyncCallback @ 80088fec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef void (*GXDrawSyncCallback)(u16 token);
extern GXDrawSyncCallback sda_m7398;
extern void Profiler_DrawSyncCallback(u16 token);
GXDrawSyncCallback GXSetDrawSyncCallback(GXDrawSyncCallback);

void Profiler_InstallDrawSyncCallback(void) {
    sda_m7398 = GXSetDrawSyncCallback(Profiler_DrawSyncCallback);
}
