/* Ent_HYDRA_BATTLEMENT_ctor @ 8014c408  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF12 { char pad[18]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char D_80314708[];
extern char D_80316CF0[];
extern char D_8031B858[];
extern char D_803301E8[];
extern char D_80323E80[];
char *__ct__20Ent_HYDRA_BATTLEMENTFiPfi(char *arg0, s32 arg1, char *arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80314708);
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80316CF0);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    ((struct BF12 *)arg0)->b0 = 1;
    ((struct BF12 *)arg0)->b1 = 1;
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8031B858);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_803301E8);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80323E80);
    M2C_FIELD(arg0, s32 *, 0x2C) = 2;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x58) = arg3;
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    return arg0;
}
