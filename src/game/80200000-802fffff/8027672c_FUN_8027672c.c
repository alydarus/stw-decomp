/* FUN_8027672c @ 8027672c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_8027672c(char *arg0, s32 arg1, const char *arg2) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_CFIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_CFIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_CFIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}
