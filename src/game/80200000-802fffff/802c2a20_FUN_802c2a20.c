/* FUN_802c2a20 @ 802c2a20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* gdev_cc_initinterrupts (MetroTRK gdev main.c: calls DBInitInterrupts 802d25a4, returns 0; reverse source order in the
   DOL, so it comes before gdev_cc_peek here). */
#include "match/ctx.h"

void DBInitInterrupts(void);

int gdev_cc_initinterrupts(void) {
    DBInitInterrupts();
    return 0;
}
