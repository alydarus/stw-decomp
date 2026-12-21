/* SetUseSerialIO @ 802c1de0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK msghndlr.c: TRKDoSetOption (802bd96c) calls SetUseSerialIO to update the byte read by GetUseSerialIO (802c1dd0). */
#include "match/ctx.h"

extern u8 D_804766E0[];

void SetUseSerialIO(u8 enable)
{
    *D_804766E0 = enable;
}
