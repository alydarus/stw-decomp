/* FUN_8028bbe0 @ 8028bbe0  EXACT with GC/2.7 -O4,s (variant bf+cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
#include "match/C/ctx_C.h"
M2C_UNK fn_8028bc64(char *, u32);

void fn_8028bbe0(char *arg0, const char *arg1, f32 farg0) {
    u32 var_r31;

    var_r31 = 0U;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_CFIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_CFIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_CFIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x20) = farg0;
    ((BF8 *)((char *)(arg0) + 0x24))->b0 = 1;
    ((BF8 *)((char *)(arg0) + 0x24))->b1 = 1;
    do {
        fn_8028bc64(arg0, var_r31);
        var_r31 += 1;
    } while (var_r31 < 0x64U);
}
