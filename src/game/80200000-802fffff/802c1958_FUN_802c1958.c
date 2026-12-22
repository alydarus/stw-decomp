/* FUN_802c1958 @ 802c1958  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK dolphin_trk_glue.c UnreserveEXI2Port (pikmin2 TRK_MINNOW_DOLPHIN/dolphin_trk_glue.c): calls gDBCommTable
   (8034b398) +0x20, pre_continue_func; follows TRK_board_display 802c1928 as in pikmin2. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

extern DBCommTable gDBCommTable;

void UnreserveEXI2Port(void) {
    gDBCommTable.pre_continue_func();
}
