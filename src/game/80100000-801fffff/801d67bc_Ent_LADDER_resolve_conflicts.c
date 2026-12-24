/* Ent_LADDER_resolve_conflicts @ 801d67bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void reset_user_flags__10Ent_LADDERFv(s32);
M2C_UNK Ent_LADDER_check_pairs(s32);
M2C_UNK Ent_LADDER_keep_spacing(s32);

void Ent_LADDER_resolve_conflicts(s32 arg0) {
    reset_user_flags__10Ent_LADDERFv(arg0);
    Ent_LADDER_check_pairs(arg0);
    Ent_LADDER_keep_spacing(arg0);
}
