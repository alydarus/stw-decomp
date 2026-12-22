/* EntLoad_ANIMATION_helper1 @ 80227ac8  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80227ac8 {
    char p0[0x18];
    f32 x18;
    f32 x1c;
    f32 x20;
    f32 x24;
    f32 x28;
    s32 x2c;
    s32 x30;
    u8 x34;
    u8 x35;
    char p36[0x2];
    s32 x38;
} S80227ac8;
void fn_80227ac8(S80227ac8 *arg0, const char *arg1) {
    arg0->x18 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg0->x1c = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg0->x20 = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->x24 = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg0->x28 = (f32) M2C_CFIELD(arg1, f32 *, 0x10);
    arg0->x2c = (s32) M2C_CFIELD(arg1, s32 *, 0x14);
    arg0->x30 = (s32) M2C_CFIELD(arg1, s32 *, 0x18);
    arg0->x34 = (u8) M2C_CFIELD(arg1, u8 *, 0x1C);
    arg0->x35 = (u8) M2C_CFIELD(arg1, u8 *, 0x1D);
    arg0->x38 = (s32) M2C_CFIELD(arg1, s32 *, 0x20);
}
