/* FUN_8020352c @ 8020352c  EXACT with GC/2.7 -O4,s (variant bf+cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
#include "match/C/ctx_C.h"
void fn_8020352c(char *arg0, const char *arg1, const char *arg2, char *arg3) {
    M2C_FIELD(arg3, f32 *, 0x28) = (f32) M2C_CFIELD(arg1, f32 *, 0);
    M2C_FIELD(arg3, f32 *, 0x2C) = (f32) M2C_CFIELD(arg1, f32 *, 4);
    M2C_FIELD(arg3, f32 *, 0x30) = (f32) M2C_CFIELD(arg1, f32 *, 8);
    M2C_FIELD(arg3, f32 *, 0x34) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg3, f32 *, 0x38) = (f32) M2C_CFIELD(arg2, f32 *, 0);
    M2C_FIELD(arg3, f32 *, 0x3C) = (f32) M2C_CFIELD(arg2, f32 *, 4);
    M2C_FIELD(arg3, f32 *, 0x40) = (f32) M2C_CFIELD(arg2, f32 *, 8);
    M2C_FIELD(arg3, f32 *, 0x44) = (f32) M2C_CFIELD(arg2, f32 *, 0xC);
    ((BF8 *)((char *)(arg3) + 0x50))->b1 = 0;
}
