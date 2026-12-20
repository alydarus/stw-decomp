/* Ent_SQUAD_ACT_ATTACK_ctor @ 801705dc  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF12 { char pad[18]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF1c { char pad[28]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char D_80314708[];
extern char D_80316CF0[];
extern char D_80311D24[];
extern char D_8032B2B8[];
extern char D_8032B18C[];
void fn_801705dc(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80314708);
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80316CF0);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    ((struct BF12 *)arg0)->b0 = 1;
    ((struct BF12 *)arg0)->b1 = 1;
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80311D24);
    M2C_FIELD(arg0, s32 *, 0x18) = 0x25;
    ((struct BF1c *)arg0)->b0 = 1;
    ((struct BF1c *)arg0)->b2 = 0;
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8032B2B8);
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8032B18C);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    M2C_FIELD(arg0, s32 *, 0x70) = arg4;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
}
