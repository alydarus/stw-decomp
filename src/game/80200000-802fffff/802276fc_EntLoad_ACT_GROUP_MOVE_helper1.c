/* fn_802276fc @ 802276fc  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_802276fc(char *arg0, s32 arg1, s32 arg2, const char *arg3, s32 arg4, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_CFIELD(arg3, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_CFIELD(arg3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_CFIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_CFIELD(arg3, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}
