/* FUN_801cffbc @ 801cffbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
M2C_UNK fn_80066840(char *);
M2C_UNK fn_80066f40(M2C_UNK, u16);

void fn_801cffbc(char *arg0, char *arg1, s32 arg2) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x48) != 0U) {
            M2C_FIELD(arg0, s32 *, 0x64) = arg2;
        } else {
            fn_80066f40(((s32)D_8035B330), M2C_FIELD(arg0, u16 *, 4));
        }
        if (((u32) M2C_FIELD(arg0, u32 *, 0x48) != 0U) || ((u32) M2C_FIELD(arg0, u32 *, 0x4C) != 0U)) {
            fn_80066840(arg0);
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (*(f32 *)(D_8035B330 + 64));
        }
    }
}
