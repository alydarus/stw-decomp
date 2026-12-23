/* FUN_801f05cc @ 801f05cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/formation_area.h"
s32 FUN_801f0628(Formation *);
s32 FUN_801f0870(Formation *);
u8 fn_801f1050();

s32 fn_801f05cc(Formation *formation) {
    if (fn_801f1050() != 0) {
        return 1;
    }
    if (formation->armed != 0) {
        return FUN_801f0628(formation);
    }
    return FUN_801f0870(formation);
}
