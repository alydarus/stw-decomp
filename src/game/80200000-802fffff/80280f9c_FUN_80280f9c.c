/* FUN_80280f9c @ 80280f9c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_80280f9c(char *arg0, const char *arg1, s32 arg2, s32 arg3, const char *arg4, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_CFIELD(arg4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_CFIELD(arg4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_CFIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_CFIELD(arg4, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_CFIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_CFIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_CFIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x2C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (0.0f);
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
}
