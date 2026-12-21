/* TRKTargetSetStopped @ 802bf758  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK targimpl.c: writes gTRKState.isStopped (+0x98), cleared by TRKTargetContinue at 802c1d9c. */
#include "match/ctx.h"

typedef struct TRKState {
    u32 gpr[32];
    u32 lr, ctr, xer, msr, dar, dsisr;
    int isStopped;
    int inputActivated;
    void* inputPendingPtr;
} TRKState;

extern TRKState gTRKState;

void TRKTargetSetStopped(u32 stopped)
{
    gTRKState.isStopped = stopped;
}
