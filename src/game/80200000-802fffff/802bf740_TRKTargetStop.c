/* TRKTargetStop @ 802bf740  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK targimpl.c: sets gTRKState.isStopped (+0x98) to one and returns zero, unlike the setter at 802bf758. */
#include "match/ctx.h"

typedef struct TRKState {
    u32 gpr[32];
    u32 lr, ctr, xer, msr, dar, dsisr;
    int isStopped;
    int inputActivated;
    void* inputPendingPtr;
} TRKState;

extern TRKState gTRKState;

int TRKTargetStop(void)
{
    gTRKState.isStopped = 1;
    return 0;
}
