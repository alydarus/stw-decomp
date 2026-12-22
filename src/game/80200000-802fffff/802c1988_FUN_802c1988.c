/* FUN_802c1988 @ 802c1988  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK dolphin_trk_glue.c ReserveEXI2Port (pikmin2 TRK_MINNOW_DOLPHIN/dolphin_trk_glue.c): calls gDBCommTable
   (8034b398) +0x24, post_stop_func. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

extern DBCommTable gDBCommTable;

void ReserveEXI2Port(void) {
    gDBCommTable.post_stop_func();
}
