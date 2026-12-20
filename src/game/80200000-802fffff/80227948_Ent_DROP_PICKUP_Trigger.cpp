/* Ent_TYPE_53_Trigger @ 80227948  EXACT with GC/2.7 -O4,s (variant boolst) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
#include "match/ctx.h"
extern "C" {
extern char D_8038CA98[];
M2C_UNK fn_800ab4d8(M2C_UNK, u8, s32);
M2C_UNK fn_800ab510(M2C_UNK, u8);

void fn_80227948(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x20) == 0) {
        fn_800ab4d8(((s32)D_8038CA98), M2C_FIELD(arg0, u8 *, 0x14), M2C_FIELD(arg0, s32 *, 0x1C));
    } else {
        fn_800ab510(((s32)D_8038CA98), M2C_FIELD(arg0, u8 *, 0x14));
    }
    M2C_FIELD(arg0, bool *, 0x20) = (M2C_FIELD(arg0, u8 *, 0x20) == 0);
}

}
