/* FUN_802be918 @ 802be918  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* SetTRKConnected (MetroTRK msghndlr.c, before OutputData as here): D_80476140 is the connected flag. */
#include "match/ctx.h"

extern int D_80476140[];    /* unsized: the DOL addresses it in full (lis/addi), not through r13 */

void SetTRKConnected(int isConnected) {
    D_80476140[0] = isConnected;
}
