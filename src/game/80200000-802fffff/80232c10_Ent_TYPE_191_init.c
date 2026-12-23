/* Ent_TYPE_191_init @ 80232c10  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80232c10 {
    char p0[0x20];
    f32 x20;
    f32 x24;
    f32 x28;
    f32 x2c;
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3c;
    s32 x40;
    s32 x44;
    char p48[0x8];
    s32 x50;
} S80232c10;
void setup__10D_8033bfacFRC5Setup(S80232c10 *arg0, const char *arg1) {
    arg0->x20 = (f32) M2C_CFIELD(arg1, f32 *, 0);
    arg0->x24 = (f32) M2C_CFIELD(arg1, f32 *, 4);
    arg0->x28 = (f32) M2C_CFIELD(arg1, f32 *, 8);
    arg0->x2c = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    arg0->x30 = (s32) M2C_CFIELD(arg1, s32 *, 0x10);
    arg0->x34 = (s32) M2C_CFIELD(arg1, s32 *, 0x14);
    arg0->x38 = (s32) M2C_CFIELD(arg1, s32 *, 0x18);
    arg0->x3c = (s32) M2C_CFIELD(arg1, s32 *, 0x1C);
    arg0->x40 = (s32) M2C_CFIELD(arg1, s32 *, 0x20);
    arg0->x44 = (s32) M2C_CFIELD(arg1, s32 *, 0x24);
    arg0->x50 = -1;
}
