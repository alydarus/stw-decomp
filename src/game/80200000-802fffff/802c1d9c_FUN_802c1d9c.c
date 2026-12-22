/* FUN_802c1d9c @ 802c1d9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* TRKTargetContinue (MetroTRK targcont.c): TRKTargetSetStopped(0), UnreserveEXI2Port, TRKSwapAndGo, ReserveEXI2Port,
   then DS_NoError. */
#include "match/ctx.h"

void TRKTargetSetStopped(int);
void UnreserveEXI2Port(void);
void TRKSwapAndGo(void);
void ReserveEXI2Port(void);

int TRKTargetContinue(void) {
    TRKTargetSetStopped(0);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return 0;
}
