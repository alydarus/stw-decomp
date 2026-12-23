/* FUN_801d8a18 @ 801d8a18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801d8a4c(char *);
M2C_UNK near2_801d8aa0(void *);

void fn_801d8a18(char *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x78) == 4) {
        near2_801d8aa0(arg0);
        return;
    }
    fn_801d8a4c(arg0);
}
