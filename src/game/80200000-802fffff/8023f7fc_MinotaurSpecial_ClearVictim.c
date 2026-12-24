/* MinotaurSpecial_ClearVictim @ 8023f7fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023f7fc {
    char p0[0x128];
    s32 x128;
} S8023f7fc;
M2C_UNK GrabModule_ClearVictim_a(void *);

void MinotaurSpecial_ClearVictim(S8023f7fc *arg0) {
    GrabModule_ClearVictim_a(arg0);
    arg0->x128 = 0;
}
