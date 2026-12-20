/* FUN_800ee194 @ 800ee194  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80359CE0[];
void fn_800ee194(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD((void *)D_80359CE0, void **, 0x20);
    if (temp_r5 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r5, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r5, s32 *, 4);
        M2C_FIELD(arg0, s8 *, 0x54) = 1;
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) (0.0f);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
}
