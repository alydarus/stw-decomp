/* Ent_TYPE_75_Trigger @ 801711b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803A871C[];
u8 fn_800669d8();
M2C_UNK fn_801472f0(M2C_UNK, f32, f32, f32);

void fn_801711b8(char *arg0) {
    if (fn_800669d8() != 0) {
        fn_801472f0(((s32)D_803A871C), M2C_FIELD(arg0, f32 *, 0x14), M2C_FIELD(arg0, f32 *, 0x18), (-1.0f));
    }
}
