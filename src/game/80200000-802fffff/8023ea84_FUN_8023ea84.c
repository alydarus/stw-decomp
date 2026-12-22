/* FUN_8023ea84 @ 8023ea84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/replay.h"
extern char sda13_m6630;
s32 fn_802060c0(s32);
void fn_8023ea84(ReplayController *r) {
    if (r->saving != 0) {
        r->frame->x0 = fn_802060c0(((s32)&sda13_m6630));
        return;
    }
    if (r->playing != 0) {
        fn_802060c0(((s32)&sda13_m6630));
    }
}
