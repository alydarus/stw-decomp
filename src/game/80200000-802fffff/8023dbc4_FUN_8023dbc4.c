/* FUN_8023dbc4 @ 8023dbc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
M2C_UNK fn_80066f40(M2C_UNK, s32, char *);

void fn_8023dbc4(char *arg0) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x5C);
    if (temp_r3 != 0U) {
        M2C_FIELD(arg0, u32 *, 0x5C) = (u32) (temp_r3 - 1);
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x5C) == (u32) (M2C_FIELD(arg0, s32 *, 0x50) - 1)) {
        fn_80066f40(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x58), arg0);
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x5C) == (u32) M2C_FIELD(arg0, u32 *, 0x48)) {
        fn_80066f40(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x4C), arg0);
    }
}
