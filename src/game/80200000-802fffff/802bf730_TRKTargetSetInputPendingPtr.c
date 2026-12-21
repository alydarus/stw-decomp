/* TRKTargetSetInputPendingPtr @ 802bf730  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK targimpl.c and trktypes.h: gTRKState at 8047614c, inputPendingPtr at +0xa0. */
#include "match/ctx.h"

typedef struct TRKState {
    u32 gpr[32];
    u32 lr, ctr, xer, msr, dar, dsisr;
    int isStopped;
    int inputActivated;
    void* inputPendingPtr;
} TRKState;

extern TRKState gTRKState;

void TRKTargetSetInputPendingPtr(void* ptr)
{
    gTRKState.inputPendingPtr = ptr;
}
