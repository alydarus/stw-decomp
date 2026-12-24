/* Formation_update_grid @ 801f0ad8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/formation_area.h"
s32 Formation_place_grid_a(Formation *);
s32 Formation_place_grid_b(Formation *);
u8 Formation_is_settled(Formation *);

s32 Formation_update_grid(Formation *formation) {
    if (Formation_is_settled(formation) != 0) {
        return 1;
    }
    if (formation->armed != 0) {
        return Formation_place_grid_a(formation);
    }
    return Formation_place_grid_b(formation);
}
