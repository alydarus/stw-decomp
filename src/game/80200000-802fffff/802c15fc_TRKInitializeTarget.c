/* TRKInitializeTarget @ 802c15fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK dolphin_trk.c: sets isStopped, saves MSR from 802bf290 and sets lc_base to 0xe0000000. */
#include "match/ctx.h"

typedef struct TRKState {
    u32 gpr[32];
    u32 lr, ctr, xer, msr, dar, dsisr;
    int isStopped;
    int inputActivated;
    void* inputPendingPtr;
} TRKState;

extern TRKState gTRKState;

extern u32 PPCMfmsr(void);
extern u32 D_804766C8[];

int TRKInitializeTarget(void)
{
    gTRKState.isStopped = 1;
    gTRKState.msr = PPCMfmsr();
    *D_804766C8 = 0xE0000000;
    return 0;
}
