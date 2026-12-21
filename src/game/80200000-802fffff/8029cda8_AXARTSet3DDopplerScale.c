/* AXARTSet3DDopplerScale @ 8029cda8  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin axart.h: AXARTInit calls this at 8029c404. The GC_DOPPLER_SCALE branch in 80182ed8 passes the parsed float. */
#include "match/ctx.h"

extern f32 sda13_m5ee0;

void AXARTSet3DDopplerScale(f32 scale)
{
    sda13_m5ee0 = scale;
}
