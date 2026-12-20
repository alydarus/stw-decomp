/* FUN_801e3df4 @ 801e3df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
M2C_UNK fn_8006ae48(M2C_UNK, s32, s32, M2C_UNK, M2C_UNK, f32);
M2C_UNK fn_8013c8f0(char *);
M2C_UNK fn_801e3e8c(char *);

void fn_801e3df4(char *arg0) {
    s32 temp_r4;
    u8 var_r0;
    char *temp_r3;

    temp_r3 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(temp_r3, s32 *, 0xD4) = 0x2028;
    if (M2C_FIELD(temp_r3, s32 *, 0xD0) & 0x2028) {
        var_r0 = M2C_FIELD(temp_r3, u8 *, 0xDD);
    } else {
        var_r0 = 0;
    }
    if ((s8) var_r0 != 0) {
        fn_801e3e8c(arg0);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2C);
    fn_8006ae48(((s32)D_8035B330), temp_r4, temp_r4 + 0x14, 1, 9, (1.5f));
    fn_8013c8f0(arg0);
    if ((u32) M2C_FIELD(arg0, u32 *, 0xB0) == 0U) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    }
}
