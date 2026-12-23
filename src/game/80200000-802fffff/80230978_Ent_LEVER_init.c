/* Ent_LEVER_init @ 80230978  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80230978 {
    char p0[0x30];
    s32 x30;
    s32 x34;
    f32 x38;
    f32 x3c;
    f32 x40;
    f32 x44;
    f32 x48;
    f32 x4c;
    f32 x50;
    f32 x54;
    s32 x58;
    s32 x5c;
    s32 x60;
    s32 x64;
    u8 x68;
    char p69[0x3];
    s32 x6c;
    s32 x70;
    s32 x74;
} S80230978;
void setup__10D_8033bbdcFRC5Setup(S80230978 *arg0, const char *arg1) {
    arg0->x30 = (s32) M2C_CFIELD(arg1, s32 *, 0);
    arg0->x34 = (s32) M2C_CFIELD(arg1, s32 *, 4);
    arg0->x38 = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->x3c = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg0->x40 = (f32) M2C_CFIELD(arg1, f32 *, 0x10);
    arg0->x44 = (f32) M2C_CFIELD(arg1, f32 *, 0x14);
    arg0->x48 = (f32) M2C_CFIELD(arg1, f32 *, 0x18);
    arg0->x4c = (f32) M2C_CFIELD(arg1, f32 *, 0x1C);
    arg0->x50 = (f32) M2C_CFIELD(arg1, f32 *, 0x20);
    arg0->x54 = (f32) M2C_CFIELD(arg1, f32 *, 0x24);
    arg0->x58 = (s32) M2C_CFIELD(arg1, s32 *, 0x28);
    arg0->x5c = (s32) M2C_CFIELD(arg1, s32 *, 0x2C);
    arg0->x60 = (s32) M2C_CFIELD(arg1, s32 *, 0x30);
    arg0->x64 = (s32) M2C_CFIELD(arg1, s32 *, 0x34);
    arg0->x68 = (u8) M2C_CFIELD(arg1, u8 *, 0x38);
    arg0->x6c = (s32) M2C_CFIELD(arg1, s32 *, 0x3C);
    arg0->x70 = (s32) M2C_CFIELD(arg1, s32 *, 0x40);
    arg0->x74 = (s32) M2C_CFIELD(arg1, s32 *, 0x44);
}
