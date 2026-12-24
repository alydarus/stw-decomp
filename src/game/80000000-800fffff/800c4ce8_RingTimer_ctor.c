/* RingTimer_ctor @ 800c4ce8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* constructor of the bar at UserInterface +0xd0 (800731bc) */
#include "match/ctx.h"

typedef struct RingTimer { char p0[0x20]; int type; char p24[0x44 - 0x24]; } RingTimer;

void __ct__9RingTimerFv(RingTimer *bar) {
    bar->type = 6;    /* none: 80055858 uses 0 to 3 */
}
