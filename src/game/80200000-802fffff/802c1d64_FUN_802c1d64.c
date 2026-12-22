/* FUN_802c1d64 @ 802c1d64  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* TRKEXICallBack (MetroTRK dolphin_trk_glue.c, next to InitMetroTRKCommTable as here): OSEnableScheduler, then
   TRKLoadContext(ctx, 0x500). */
#include "match/ctx.h"

typedef struct OSContext OSContext;
s32 OSEnableScheduler(void);
void TRKLoadContext(OSContext *ctx, u32 r4);

void TRKEXICallBack(s16 r3, OSContext *ctx) {
    OSEnableScheduler();
    TRKLoadContext(ctx, 0x500);
}
