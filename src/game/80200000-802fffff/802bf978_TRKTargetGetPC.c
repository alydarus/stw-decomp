/* TRKTargetGetPC @ 802bf978  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK targimpl.c and ppc_reg.h: gTRKCPUState at 804761f0, Default.PC follows the 32 GPRs (+0x80). */
#include "match/ctx.h"

typedef struct Default_PPC {
    u32 GPR[32];
    u32 PC;
    u32 LR, CR, CTR, XER;
} Default_PPC;

extern struct {
    Default_PPC Default;
} gTRKCPUState;

u32 TRKTargetGetPC(void)
{
    return gTRKCPUState.Default.PC;
}
