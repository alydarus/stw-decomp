/* Formation_is_settled @ 801f1050  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/formation_area.h"
u8 Formation_is_settled(Formation *formation) {
    if (formation->mode == 3) {
        return 1;
    }
    return formation->arranged != 0;
}
