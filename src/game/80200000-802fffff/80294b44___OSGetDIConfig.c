/* __OSGetDIConfig @ 80294b44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OS.c: low byte of DI_CONFIG_IDX (cc006024). EXISync (802d3170) checks this value against 0xff. */
#include "match/ctx.h"

enum { DI_CONFIG_IDX = 9, DI_CONFIG_CONFIG_MASK = 0xff };
extern volatile u32 __DIRegs[];

u32 __OSGetDIConfig(void)
{
    return __DIRegs[DI_CONFIG_IDX] & DI_CONFIG_CONFIG_MASK;
}
