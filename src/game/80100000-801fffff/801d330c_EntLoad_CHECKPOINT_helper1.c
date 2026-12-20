/* EntLoad_TYPE_54_helper1 @ 801d330c  EXACT GC/2.7 -O4,s (passthru [(0, 0)]) - worker B */
#include "match/ctx.h"
extern char D_8038CA98[];
s32 fn_800ab310();

void fn_801d330c(char *arg0, u8 arg1, s8 arg2, f32 farg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = 2;
    M2C_FIELD(arg0, s32 *, 0x2C) = 2;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x54) = fn_800ab310(((s32)D_8038CA98), arg1, 0x55);
    M2C_FIELD(arg0, s8 *, 0x46) = arg2;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = farg0;
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (3.0f);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
}
