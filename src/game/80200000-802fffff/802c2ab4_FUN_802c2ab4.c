/* FUN_802c2ab4 @ 802c2ab4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* gdev_cc_post_stop (MetroTRK gdev main.c: calls DBOpen 802d2218, returns 0). */
#include "match/ctx.h"

void DBOpen(void);

int gdev_cc_post_stop(void) {
    DBOpen();
    return 0;
}
