/* Formation_update_circle @ 801f05cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/formation_area.h"
s32 Formation_place_full_circle(Formation *);
s32 Formation_place_fan(Formation *);
u8 Formation_is_settled(Formation *);

s32 Formation_update_circle(Formation *formation) {
    if (Formation_is_settled(formation) != 0) {
        return 1;
    }
    if (formation->armed != 0) {
        return Formation_place_full_circle(formation);
    }
    return Formation_place_fan(formation);
}
