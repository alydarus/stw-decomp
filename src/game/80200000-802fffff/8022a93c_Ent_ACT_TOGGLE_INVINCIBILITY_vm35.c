/* Ent_TYPE_25_vm35 @ 8022a93c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800611e0(s32, u8);
M2C_UNK fn_80066724(char *, M2C_UNK);
M2C_UNK fn_8022b664(char *);

char *fn_8022a93c(char *arg0, char *arg1) {
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) | (M2C_FIELD(arg1, u8 *, 1) << 8));
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) | (M2C_FIELD(arg1, u8 *, 2) << 0x10));
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) | (M2C_FIELD(arg1, u8 *, 3) << 0x18));
    if ((u32) M2C_FIELD(arg0, u32 *, 0x34) == 0) {
        fn_800611e0(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg0, u8 *, 0x68));
        fn_80066724(arg0, 0);
        fn_8022b664(arg0);
        M2C_FIELD(arg0, s8 *, 0x99) = 1;
    }
    return arg1 + 4;
}
