/* FUN_802c1aa8 @ 802c1aa8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK dolphin_trk_glue.c TRKInitializeIntDrivenUART (pikmin2 TRK_MINNOW_DOLPHIN/dolphin_trk_glue.c): gDBCommTable
   (8034b398) initialize_func (+0) with the fourth argument and the EXI callback 802c1d64 (TRKEXICallBack), then
   open_func (+0x18); returns 0. Precedes InitMetroTRKCommTable 802c1af8 as in pikmin2. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

extern DBCommTable gDBCommTable;
void TRKEXICallBack(s16 r3, OSContext *ctx);

DSError TRKInitializeIntDrivenUART(u32, u32, u32, void *r5) {
    gDBCommTable.initialize_func(r5, TRKEXICallBack);
    gDBCommTable.open_func();
    return DS_NoError;
}
