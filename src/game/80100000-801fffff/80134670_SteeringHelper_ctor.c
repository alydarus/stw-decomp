/* SteeringHelper_ctor @ 80134670  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF65 { char pad[101]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF66 { char pad[102]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char D_8031CD00[];
extern char fn_8013676c[];
extern char fn_8013674c[];
extern char fn_8013672c[];
extern char D_8031CD10[];
void fn_80134670(char *arg0, s32 arg1, char *arg2, s32 arg3) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    char *temp_r4;
    char *temp_r4_2;
    char *temp_r4_3;

    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8031CD00);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_f3 = (0.0f);
    M2C_FIELD(arg0, s32 *, 0x10) = ((s32)fn_8013676c);
    M2C_FIELD(arg0, s32 *, 0x14) = ((s32)fn_8013674c);
    M2C_FIELD(arg0, s32 *, 0x18) = ((s32)fn_8013672c);
    temp_f0 = (-1.0f);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x1B;
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8031CD10);
    M2C_FIELD(arg0, char **, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x54) = 0xD3;
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    ((struct BF65 *)arg0)->b0 = 0;
    ((struct BF66 *)arg0)->b0 = 0;
    ((struct BF66 *)arg0)->b1 = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    temp_r4 = M2C_FIELD(arg0, char **, 0x24);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(temp_r4, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(temp_r4, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(temp_r4, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r4, f32 *, 0x20);
    temp_r4_2 = M2C_FIELD(arg0, char **, 0x24);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(temp_r4_2, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(temp_r4_2, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(temp_r4_2, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(temp_r4_2, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x7C) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (0.5f);
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (3.5f);
    M2C_FIELD(arg0, f32 *, 0x6C) = temp_f0;
    ((struct BF65 *)arg0)->b5 = 0;
    ((struct BF65 *)arg0)->b3 = 0;
    ((struct BF65 *)arg0)->b6 = 1;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x88) = temp_f3;
    temp_r4_3 = M2C_FIELD(arg0, char **, 0x24);
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) M2C_FIELD(temp_r4_3, f32 *, 0x14);
    temp_f1 = (3.0f);
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(temp_r4_3, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(temp_r4_3, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(temp_r4_3, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (-10001.0f);
    M2C_FIELD(arg0, f32 *, 0xA0) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0xA4) = temp_f3;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0x11;
    ((struct BF65 *)arg0)->b7 = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) *M2C_FIELD(M2C_FIELD(arg0, char **, 0x24), f32 **, 0x310);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x74);
    if (temp_f2 > temp_f1) {
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f2 - (1.0f));
        if (M2C_FIELD(arg0, f32 *, 0x74) < temp_f1) {
            M2C_FIELD(arg0, f32 *, 0x74) = temp_f1;
        }
    }
    ((struct BF66 *)arg0)->b2 = 0;
    ((struct BF66 *)arg0)->b3 = 0;
}
