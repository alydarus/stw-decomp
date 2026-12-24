/* SceneLightingState_StartBlend @ 8020522c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void SceneLightingState_StartBlend(char *arg0, const char *arg1, f32 farg0, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_CFIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_CFIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_CFIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_CFIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_CFIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_CFIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_CFIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x8C) = (u16) M2C_CFIELD(arg1, u16 *, 0x20);
    M2C_FIELD(arg0, u8 *, 0x8E) = (u8) M2C_CFIELD(arg1, u8 *, 0x22);
    M2C_FIELD(arg0, u16 *, 0x8F) = (u16) M2C_CFIELD(arg1, u16 *, 0x23);
    M2C_FIELD(arg0, u8 *, 0x91) = (u8) M2C_CFIELD(arg1, u8 *, 0x25);
    M2C_FIELD(arg0, s32 *, 0x92) = (s32) M2C_CFIELD(arg1, s32 *, 0x26);
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_CFIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_CFIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0xA4) = farg0;
    M2C_FIELD(arg0, s32 *, 0xAC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA0) = 1;
}
