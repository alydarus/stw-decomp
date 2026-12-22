/* FUN_802c1dd0 @ 802c1dd0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GetUseSerialIO (MetroTRK target_options.c, after SetUseSerialIO in the source; reverse order in the DOL): D_804766E0
   is bUseSerialIO. */
#include "match/ctx.h"

extern u8 D_804766E0[];    /* unsized: the DOL addresses it in full (lis/addi), not through r13 */

u8 GetUseSerialIO(void) {
    return D_804766E0[0];
}
