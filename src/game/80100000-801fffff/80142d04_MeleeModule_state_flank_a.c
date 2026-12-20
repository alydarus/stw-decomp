/* MeleeModule_state_flank_a @ 80142d04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
char *fn_800e9124(s32);

void fn_80142d04(char *arg0) {
    char *temp_r3;
    char *temp_r3_2;

    temp_r3 = fn_800e9124(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x44) = 6;
    M2C_FIELD(M2C_FIELD(arg0, char **, 0x30), f32 *, 0xB0) = (f32) M2C_FIELD(temp_r3, f32 *, 4);
    temp_r3_2 = M2C_FIELD(arg0, char **, 0x30);
    if ((u8) M2C_FIELD(temp_r3_2, u8 *, 0xC8) != 3) {
        M2C_FIELD(temp_r3_2, u8 *, 0xC8) = 2U;
    }
}
