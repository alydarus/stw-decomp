/* Ent_TYPE_24_vm13 @ 80175dec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_800669d8();

void fn_80175dec(char *arg0) {
    u32 temp_r3;

    if (fn_800669d8() != 0) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x1C);
        if (temp_r3 != 0U) {
            M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (temp_r3 - 1);
        }
    }
}
