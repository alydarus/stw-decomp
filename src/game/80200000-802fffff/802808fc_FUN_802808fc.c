/* FUN_802808fc @ 802808fc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_802808fc(char *arg0, const char *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_CFIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_CFIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_CFIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_CFIELD(arg1, f32 *, 0x10);
}
