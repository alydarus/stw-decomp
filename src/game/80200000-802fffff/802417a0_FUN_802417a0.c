/* FUN_802417a0 @ 802417a0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
extern char D_80448254[];
extern char D_80448264[];
void fn_802417a0(char *arg0, char *arg1, char *arg2, const char *arg3, s32 arg4, const char *arg5) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f0 = M2C_CFIELD(arg3, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 4) = temp_f0;
    M2C_FIELD(arg2, f32 *, 4) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_CFIELD(arg5, f32 *, 0);
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_CFIELD(arg5, f32 *, 0x10);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_CFIELD(arg3, f32 *, 8);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    if (M2C_FIELD(arg1, f32 *, 8) < (*(f32 *)(D_80448254 + 8))) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) (*(f32 *)(D_80448254 + 0));
        M2C_FIELD(arg2, f32 *, 0) = (f32) (*(f32 *)(D_80448264 + 0));
    }
    if (M2C_FIELD(arg1, f32 *, 8) > (*(f32 *)(D_80448264 + 8))) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) (*(f32 *)(D_80448254 + 0));
        M2C_FIELD(arg2, f32 *, 0) = (f32) (*(f32 *)(D_80448264 + 0));
    }
    if (!(arg4 & 4)) {
        temp_f1 = M2C_FIELD(arg1, f32 *, 0);
        temp_f2 = M2C_FIELD(arg1, f32 *, 4);
        temp_f3 = M2C_FIELD(arg1, f32 *, 8);
        temp_f4 = M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
        M2C_FIELD(arg2, f32 *, 0) = temp_f1;
        M2C_FIELD(arg2, f32 *, 4) = temp_f2;
        M2C_FIELD(arg2, f32 *, 8) = temp_f3;
        M2C_FIELD(arg2, f32 *, 0xC) = temp_f4;
    }
}
