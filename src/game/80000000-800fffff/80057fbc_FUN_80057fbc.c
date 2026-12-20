/* FUN_80057fbc @ 80057fbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803A7B14[];
M2C_UNK fn_80057284(char *);
M2C_UNK fn_80058a14(char *, s32);

void fn_80057fbc(char *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x214) == 0) {
        fn_80057284(arg0 + 0x38);
    }
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) M2C_FIELD(arg0, s32 *, 0x1FC);
    fn_80058a14(arg0, (*(s32 *)(D_803A7B14 + 36)));
    M2C_FIELD(arg0, s8 *, 0x215) = 0;
}
