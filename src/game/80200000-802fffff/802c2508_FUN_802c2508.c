/* FUN_802c2508 @ 802c2508  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* MSL TRK ddh/main.c ddh_cc_post_stop (the file is laid out in reverse in the DOL, 802c2474..802c2730) */
void EXI2_Reserve(void);

int ddh_cc_post_stop(void) {
    EXI2_Reserve();
    return 0;
}
