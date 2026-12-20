/* FUN_801d9eb8 @ 801d9eb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
s32 fn_8006a218(M2C_UNK, s32);

void fn_801d9eb8(char *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = fn_8006a218(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x54));
}
