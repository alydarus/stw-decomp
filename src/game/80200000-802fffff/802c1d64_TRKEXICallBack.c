/* TRKEXICallBack @ 802c1d64  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK dolphin_trk_glue.c: OSEnableScheduler (8029a210), then TRKLoadContext (802c1844) with exception 0x500. */
#include "match/ctx.h"

typedef struct OSContext OSContext;

extern int OSEnableScheduler(void);
extern void TRKLoadContext(OSContext*, u32);

void TRKEXICallBack(s16 interrupt, OSContext* context)
{
    OSEnableScheduler();
    TRKLoadContext(context, 0x500);
}
