/* RingTimer_Set @ 800c529c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* bar at UserInterface +0xd0: 80055858 passes a timer number, the time left and the full time of the pickup;
 * the bar shows the one that ends first. */
#include "match/ctx.h"

typedef struct Part0d0 { char p0[0x18]; f32 time, length; int type; } Part0d0;

void RingTimer_Set(Part0d0 *bar, int type, f32 time, f32 length) {
    if (bar->type == 6 || time < bar->time) {
        bar->time = time;
        bar->length = length;
        bar->type = type;
    }
}
