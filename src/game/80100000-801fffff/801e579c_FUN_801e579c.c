/* FUN_801e579c @ 801e579c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF28 { char pad[40]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_801e579c(char *arg0) {
    f32 temp_f1;

    M2C_FIELD(arg0, s32 *, 0x1C) = -1;
    temp_f1 = (2.0f);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), f32 *, 0xA8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), char **, 0x188), f32 *, 0x668);
    M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), s8 *, 0x343) = 0;
    M2C_FIELD(arg0, f32 *, 4) = (f32) (0.0f);
    ((struct BF28 *)arg0)->b1 = 1;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    ((struct BF28 *)arg0)->b3 = 0;
    ((struct BF28 *)arg0)->b4 = 0;
    ((struct BF28 *)arg0)->b5 = 1;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (1.0f);
}
