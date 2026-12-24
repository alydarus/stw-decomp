/* Ent_INTENSE_LIGHTSOURCE_init @ 8027c3d0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S8027c3d0 {
    char p0[0x14];
    f32 x14;
    f32 x18;
    f32 x1c;
    f32 x20;
    f32 x24;
    f32 x28;
    u16 x2c;
    u8 x2e;
    u8 x2f;
    f32 x30;
    f32 x34;
    f32 x38;
    f32 x3c;
    s32 x40;
} S8027c3d0;
void Ent_INTENSE_LIGHTSOURCE_init(S8027c3d0 *arg0, const char *arg1) {
    arg0->x14 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg0->x18 = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg0->x1c = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->x20 = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg0->x24 = (f32) M2C_CFIELD(arg1, f32 *, 0x10);
    arg0->x28 = (f32) M2C_CFIELD(arg1, f32 *, 0x14);
    arg0->x2c = (u16) M2C_CFIELD(arg1, u16 *, 0x18);
    arg0->x2e = (u8) M2C_CFIELD(arg1, u8 *, 0x1A);
    arg0->x2f = (u8) M2C_CFIELD(arg1, u8 *, 0x1B);
    arg0->x30 = (f32) M2C_CFIELD(arg1, f32 *, 0x1C);
    arg0->x34 = (f32) M2C_CFIELD(arg1, f32 *, 0x20);
    arg0->x38 = (f32) M2C_CFIELD(arg1, f32 *, 0x24);
    arg0->x3c = (f32) M2C_CFIELD(arg1, f32 *, 0x28);
    arg0->x40 = (s32) M2C_CFIELD(arg1, s32 *, 0x2C);
}
