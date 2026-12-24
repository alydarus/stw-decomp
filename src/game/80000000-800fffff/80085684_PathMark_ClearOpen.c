/* PathMark_ClearOpen @ 80085684  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7ec8;
void PathMark_ClearOpen(s32 *arg0) {
    *arg0 &= ~(1 << (sda13_m7ec8 * 2));
}
