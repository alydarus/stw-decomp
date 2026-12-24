/* PriestessBall_Reset @ 801a3ad0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK PriestessBall_Release(void *);

void PriestessBall_Reset(void *o) {
    PriestessBall_Release(o);
}
