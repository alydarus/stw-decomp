/* Ent_LIGHTSOURCE_init @ 802316f4  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S802316f4 {
    char p0[0x14];
    f32 x14;
    f32 x18;
    f32 x1c;
    f32 x20;
    u8 x24;
    char p25[0x3];
    f32 x28;
    s32 x2c;
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3c;
    f32 x40;
    u8 x44;
} S802316f4;
void Ent_LIGHTSOURCE_init(S802316f4 *arg0, const char *arg1) {
    arg0->x14 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg0->x18 = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg0->x1c = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->x20 = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg0->x24 = (u8) M2C_CFIELD(arg1, u8 *, 0x10);
    arg0->x28 = (f32) M2C_CFIELD(arg1, f32 *, 0x14);
    arg0->x2c = (s32) M2C_CFIELD(arg1, s32 *, 0x18);
    arg0->x30 = (s32) M2C_CFIELD(arg1, s32 *, 0x1C);
    arg0->x34 = (s32) M2C_CFIELD(arg1, s32 *, 0x20);
    arg0->x38 = (s32) M2C_CFIELD(arg1, s32 *, 0x24);
    arg0->x3c = (s32) M2C_CFIELD(arg1, s32 *, 0x28);
    arg0->x40 = (f32) M2C_CFIELD(arg1, f32 *, 0x2C);
    arg0->x44 = (u8) M2C_CFIELD(arg1, u8 *, 0x30);
}
