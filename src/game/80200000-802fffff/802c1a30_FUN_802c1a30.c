/* FUN_802c1a30 @ 802c1a30  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK dolphin_trk_glue.c TRKPollUART (pikmin2 TRK_MINNOW_DOLPHIN/dolphin_trk_glue.c): returns gDBCommTable
   (8034b398) +0xc, peek_func(); follows TRKReadUARTN 802c19f4 as in pikmin2. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

extern DBCommTable gDBCommTable;

int TRKPollUART(void) {
    return gDBCommTable.peek_func();
}
