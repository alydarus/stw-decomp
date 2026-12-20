/* Ent_UNKNOWN_159_Trigger @ 8017b6bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
M2C_UNK fn_80066f40(M2C_UNK, u16, s32);

void fn_8017b6bc(char *arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 4);
    if (temp_r0 != 0) {
        fn_80066f40(((s32)D_8035B330), temp_r0, arg1);
    }
}
