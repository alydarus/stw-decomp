/* Ent_INANIMATE_OBJECT_vm35 @ 8022e5e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80066724(M2C_UNK, s32);
char *fn_8022e5e4(char *arg0, char *arg1) {
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) | (M2C_FIELD(arg1, u8 *, 1) << 8));
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) | (M2C_FIELD(arg1, u8 *, 2) << 0x10));
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) | (M2C_FIELD(arg1, u8 *, 3) << 0x18));
    if ((u32) M2C_FIELD(arg0, u32 *, 0x34) == 0) {
        fn_80066724((s32) arg0, 0);
    }
    return arg1 + 4;
}
