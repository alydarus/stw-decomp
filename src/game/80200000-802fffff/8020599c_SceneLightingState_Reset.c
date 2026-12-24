/* SceneLightingState_Reset @ 8020599c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 SceneLightingState_ApplyWithBase(char *, void *);
void SceneLightingState_Reset(char *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
    SceneLightingState_ApplyWithBase(arg0, arg0);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x58) = (u16) M2C_FIELD(arg0, u16 *, 0x20);
    M2C_FIELD(arg0, u8 *, 0x5A) = (u8) M2C_FIELD(arg0, u8 *, 0x22);
    M2C_FIELD(arg0, u16 *, 0x5B) = (u16) M2C_FIELD(arg0, u16 *, 0x23);
    M2C_FIELD(arg0, u8 *, 0x5D) = (u8) M2C_FIELD(arg0, u8 *, 0x25);
    M2C_FIELD(arg0, s32 *, 0x5E) = (s32) M2C_FIELD(arg0, s32 *, 0x26);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
}
