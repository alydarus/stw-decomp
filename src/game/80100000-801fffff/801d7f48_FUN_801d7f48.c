/* FUN_801d7f48 @ 801d7f48  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
s32 fn_8006a218(M2C_UNK, s32);
M2C_UNK fn_80227730();

void fn_801d7f48(char *arg0) {
    fn_80227730();
    M2C_FIELD(arg0, s32 *, 0x38) = fn_8006a218(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x34));
}
