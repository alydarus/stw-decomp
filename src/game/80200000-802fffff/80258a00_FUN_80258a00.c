/* FUN_80258a00 @ 80258a00  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
extern void * sda13_m62a8;
s32 fn_8002ebcc(s32);
void fn_80258a00(char *arg0) {
    f32 temp_f2;
    f32 temp_f3;
    char *temp_r3;
    char *temp_r4;
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x20);
    temp_r4 = M2C_FIELD(sda13_m62a8, char **, 0xC8);
    temp_f3 = M2C_FIELD(temp_r5, f32 *, 0x1C) - M2C_FIELD(temp_r4, f32 *, 0x1C);
    temp_f2 = M2C_FIELD(temp_r5, f32 *, 0x14) - M2C_FIELD(temp_r4, f32 *, 0x14);
    if (((u8) M2C_FIELD(arg0, u8 *, 0x5C) != 0) || (((temp_f2 * temp_f2) + (temp_f3 * temp_f3)) > (1.0f))) {
        fn_8002ebcc((s32) arg0);
        return;
    }
    ((BF8 *)((char *)(temp_r5) + 0x236))->b2 = 1;
    temp_r3 = M2C_FIELD(arg0, char **, 0x20);
    ((BF8 *)((char *)(temp_r3) + 0x236))->b5 = 0;
}
