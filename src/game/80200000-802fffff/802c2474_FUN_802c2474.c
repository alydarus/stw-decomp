/* FUN_802c2474 @ 802c2474  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* MSL TRK ddh/main.c ddh_cc_initinterrupts (the file is laid out in reverse in the DOL, 802c2474..802c2730) */
void EXI2_EnableInterrupts(void);

int ddh_cc_initinterrupts(void) {
    EXI2_EnableInterrupts();
    return 0;
}
