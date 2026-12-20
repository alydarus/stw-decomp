/* FUN_80278c6c @ 80278c6c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_80278c6c(char *arg0, s8 arg1, s8 arg2, const char *arg3, s16 arg4, const char *arg5, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, s8 *, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 1) = arg2;
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_CFIELD(arg3, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_CFIELD(arg3, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 6) = (u8) M2C_CFIELD(arg3, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 7) = (u8) M2C_CFIELD(arg3, u8 *, 3);
    M2C_FIELD(arg0, s16 *, 2) = arg4;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_CFIELD(arg5, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_CFIELD(arg5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_CFIELD(arg5, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
    M2C_FIELD(arg0, f32 *, 8) = farg1;
}
