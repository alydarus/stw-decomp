/* FUN_802c2ad8 @ 802c2ad8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* gdev_cc_pre_continue (MetroTRK gdev main.c: calls DBClose 802d2214, returns 0). */
#include "match/ctx.h"

void DBClose(void);

int gdev_cc_pre_continue(void) {
    DBClose();
    return 0;
}
