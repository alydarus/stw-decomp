/* FUN_8018c688 @ 8018c688  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF114 { char pad[276]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_8018c688(char *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s8 *, 0x117) = 0;
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    ((struct BF114 *)arg0)->b1 = 0;
    M2C_FIELD(arg0, s8 *, 0x11A) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s8 *, 0x119) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) (-1.0f);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, char **, 0x28), s32 *, 0x100);
    switch (temp_r0) {
    case 47:
        M2C_FIELD(arg0, s8 *, 0x115) = 1;
        M2C_FIELD(arg0, s8 *, 0x116) = 2;
        M2C_FIELD(arg0, f32 *, 0x104) = (f32) (900.0f);
        M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (10.5625f);
        ((struct BF114 *)arg0)->b2 = 1;
        ((struct BF114 *)arg0)->b3 = 1;
        break;
    case 48:
        M2C_FIELD(arg0, s8 *, 0x115) = 3;
        M2C_FIELD(arg0, s8 *, 0x116) = 2;
        M2C_FIELD(arg0, f32 *, 0x104) = (f32) (900.0f);
        M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (10.5625f);
        ((struct BF114 *)arg0)->b2 = 0;
        ((struct BF114 *)arg0)->b3 = 0;
        break;
    case 46:
        M2C_FIELD(arg0, s8 *, 0x115) = 2;
        M2C_FIELD(arg0, s8 *, 0x116) = 3;
        M2C_FIELD(arg0, f32 *, 0x104) = (f32) (900.0f);
        M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (10.5625f);
        ((struct BF114 *)arg0)->b2 = 1;
        ((struct BF114 *)arg0)->b3 = 1;
        break;
    case 9:
        M2C_FIELD(arg0, s8 *, 0x115) = 6;
        M2C_FIELD(arg0, s8 *, 0x116) = 1;
        M2C_FIELD(arg0, f32 *, 0x104) = (f32) (225.0f);
        M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (20.25f);
        ((struct BF114 *)arg0)->b2 = 0;
        ((struct BF114 *)arg0)->b3 = 0;
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x108) = (f32) (0.0f);
}
