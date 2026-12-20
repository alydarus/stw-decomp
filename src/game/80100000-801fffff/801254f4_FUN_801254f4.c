/* FUN_801254f4 @ 801254f4  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF74 { char pad[116]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF75 { char pad[117]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF3c { char pad[60]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_801254f4(char *arg0) {
    f32 temp_f1;

    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, char **, 0x24), s32 *, 0xC4) == 0x2F) {
        M2C_FIELD(arg0, s8 *, 0xC9) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xC9) = 2;
    }
    ((struct BF74 *)arg0)->b0 = 0;
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    ((struct BF75 *)arg0)->b1 = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    ((struct BF3c *)arg0)->b4 = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = temp_f1;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0x184;
    M2C_FIELD(arg0, f32 *, 0xB0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB4) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xBC) = temp_f1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    ((struct BF74 *)arg0)->b1 = 1;
    ((struct BF74 *)arg0)->b2 = 0;
    ((struct BF3c *)arg0)->b0 = 0;
    ((struct BF3c *)arg0)->b1 = 0;
    ((struct BF3c *)arg0)->b3 = 0;
    ((struct BF74 *)arg0)->b3 = 0;
    ((struct BF3c *)arg0)->b2 = 0;
    ((struct BF75 *)arg0)->b0 = 0;
    ((struct BF75 *)arg0)->b3 = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x4C) = temp_f1;
    M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    ((struct BF74 *)arg0)->b6 = 1;
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f1;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    ((struct BF74 *)arg0)->b7 = 0;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (-30.0f);
}
