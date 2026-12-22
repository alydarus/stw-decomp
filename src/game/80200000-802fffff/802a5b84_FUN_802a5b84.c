/* FUN_802a5b84 @ 802a5b84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin SDK ai.c, in its order: AIStartDMA, AIStopDMA, ..., AIRegisterStreamCallback, AIGetStreamSampleCount,
   AIResetStreamSampleCount, AISetStreamTrigger, ..., AISetStreamPlayState, AIGetStreamPlayState, AISetDSPSampleRate,
   AIGetDSPSampleRate, ..., __AI_set_stream_sample_rate, AIGetStreamSampleRate, AISetStreamVolLeft, AIGetStreamVolLeft,
   AISetStreamVolRight, AIGetStreamVolRight, AIInit (the named neighbours here). __AIRegs is the AI block at cc006c00. */
#include "match/ctx.h"

#define __AIRegs ((volatile u32 *)0xCC006C00)    /* as in the TP hw_regs.h */

u32 AIGetStreamSampleRate(void) {
    return (__AIRegs[0] >> 1) & 1;
}
