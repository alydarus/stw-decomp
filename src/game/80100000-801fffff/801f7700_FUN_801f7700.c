/* FUN_801f7700 @ 801f7700  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u8 sda13_m66b0;
extern u32 sda13_m66b4;
extern char D_80360434[];
M2C_UNK fn_801f77e4(char *);

void fn_801f7700(char *arg0) {
    f32 temp_f1;
    u8 temp_r3;
    u8 var_r4;

    if ((s8) sda13_m66b0 == 0) {
        sda13_m66b4 = 0xFU;
        sda13_m66b0 = 1U;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 4) != 0) {
        var_r4 = 0;
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, char **, 0x24), u8 *, 0x352);
        if (((temp_r3 >> 6U) & 1) && ((temp_r3 >> 5U) & 1)) {
            var_r4 = 1;
        }
        if (var_r4 == 0) {
            M2C_FIELD(arg0, u32 *, 8) = 0U;
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (-1.0f);
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, char **, 0x24) = NULL;
            M2C_FIELD(arg0, u8 *, 4) = 0U;
            return;
        }
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xC);
        if (temp_f1 <= (0.0f)) {
            fn_801f77e4(arg0);
        } else {
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f1 - (*(f32 *)(D_80360434 + 4)));
        }
        if ((u32) M2C_FIELD(arg0, u32 *, 8) >= (u32) sda13_m66b4) {
            M2C_FIELD(arg0, u8 *, 4) = 0U;
        }
    }
}
