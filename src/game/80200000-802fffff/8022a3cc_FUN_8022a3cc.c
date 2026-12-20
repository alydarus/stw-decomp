/* FUN_8022a3cc @ 8022a3cc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_8022a3cc(char *arg0, const char *arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_CFIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_CFIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_CFIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}
