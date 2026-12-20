/* TacticalModule_vm3 @ 801369f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80137688();

void fn_801369f4(char *arg0) {
    char *temp_r3;

    fn_80137688();
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, char **, 0x28), s32 *, 0x134) == 1) {
        temp_r3 = M2C_FIELD(arg0, char **, 0x2C);
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(temp_r3, f32 *, 0x14);
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(temp_r3, f32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(temp_r3, f32 *, 0x1C);
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(temp_r3, f32 *, 0x20);
    }
}
