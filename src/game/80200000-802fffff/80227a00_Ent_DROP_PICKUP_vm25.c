/* Ent_TYPE_53_vm25 @ 80227a00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8038CA98[];
M2C_UNK fn_800ab4d8(M2C_UNK, u8, s32);

void fn_80227a00(char *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        fn_800ab4d8(((s32)D_8038CA98), M2C_FIELD(arg0, u8 *, 0x14), M2C_FIELD(arg0, s32 *, 0x1C));
    }
}
