/* FUN_8023c474 @ 8023c474  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
s32 fn_8023c474(char *arg0, const char *arg1) {
    s32 temp_r5;
    s32 temp_r6;
    char *temp_r5_2;

    temp_r6 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r6 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        temp_r5_2 = (*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r6 * 4))));
        M2C_FIELD(temp_r5_2, f32 *, 0) = (f32) M2C_CFIELD(arg1, f32 *, 0);
        M2C_FIELD(temp_r5_2, f32 *, 4) = (f32) M2C_CFIELD(arg1, f32 *, 4);
        M2C_FIELD(temp_r5_2, f32 *, 8) = (f32) M2C_CFIELD(arg1, f32 *, 8);
        M2C_FIELD(temp_r5_2, f32 *, 0xC) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
        M2C_FIELD(temp_r5_2, f32 *, 0x14) = (f32) (0.5f);
        temp_r5 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r5 + 1);
        return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5 * 4)))), s32 *, 0x10);
    }
    return -1;
}
