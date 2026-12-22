/* FUN_802c1de0 @ 802c1de0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* SetUseSerialIO (MetroTRK target_options.c, see 802c1dd0); called from 802bd9c0. */
#include "match/ctx.h"

extern u8 D_804766E0[];    /* unsized: the DOL addresses it in full (lis/addi), not through r13 */

void SetUseSerialIO(u8 sio) {
    D_804766E0[0] = sio;
}
