/* FUN_801f0ad8 @ 801f0ad8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/formation_area.h"
s32 fn_801f0b34(Formation *);
s32 fn_801f0d20(Formation *);
u8 fn_801f1050();

s32 fn_801f0ad8(Formation *formation) {
    if (fn_801f1050() != 0) {
        return 1;
    }
    if (formation->armed != 0) {
        return fn_801f0b34(formation);
    }
    return fn_801f0d20(formation);
}
