/* FUN_802be924 @ 802be924  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GetTRKConnected (MetroTRK msghndlr.c, see 802be918). */
#include "match/ctx.h"

extern int D_80476140[];    /* unsized: the DOL addresses it in full (lis/addi), not through r13 */

int GetTRKConnected(void) {
    return D_80476140[0];
}
