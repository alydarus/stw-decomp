/* FUN_8009f1e0 @ 8009f1e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK idx_8009f258(void *);

void fn_8009f1e0(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void **, 4) = arg1;
        idx_8009f258(arg0);
        M2C_FIELD(arg0, s16 *, 8) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC4);
    }
}
