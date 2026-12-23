/* FUN_801d8a18 @ 801d8a18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct Ent_ACT_GUARD { char p0[0x78]; s32 state; } Ent_ACT_GUARD;    /* 801d8994 sets 2, 801d8a4c 3, 801d8aa0 4 */
void fn_801d8a4c(Ent_ACT_GUARD *);
void near2_801d8aa0(Ent_ACT_GUARD *);

void fn_801d8a18(Ent_ACT_GUARD *guard) {
    if (guard->state == 4) {
        near2_801d8aa0(guard);
        return;
    }
    fn_801d8a4c(guard);
}
