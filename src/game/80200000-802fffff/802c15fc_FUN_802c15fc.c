/* FUN_802c15fc @ 802c15fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* TRKInitializeTarget (MetroTRK targimpl.c): gTRKState (D_8047614C) gets isStopped (+0x98) = 1 and msr (+0x8c) from
   PPCMfmsr (802bf290, __TRK_get_MSR in MetroTRK); lc_base (D_804766C8) = 0xE0000000; DS_NoError. */
#include "match/ctx.h"

typedef struct TRKState {
    u8 p0[0x8c];
    u32 msr;
    u8 p90[0x98 - 0x90];
    int isStopped;
} TRKState;
extern TRKState D_8047614C;
extern u32 D_804766C8[];    /* lc_base; unsized: the DOL addresses it in full (lis/addi), not through r13 */
u32 __TRK_get_MSR(void);

int TRKInitializeTarget(void) {
    D_8047614C.isStopped = 1;
    D_8047614C.msr = __TRK_get_MSR();
    D_804766C8[0] = 0xE0000000;
    return 0;
}
