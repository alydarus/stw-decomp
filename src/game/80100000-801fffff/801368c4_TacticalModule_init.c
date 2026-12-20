/* TacticalModule_init @ 801368c4  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF114 { char pad[276]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF7c { char pad[124]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char D_803A314C[];
void fn_801368c4(char *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f4;
    char *temp_r7;

    temp_r7 = M2C_FIELD(arg0, char **, 0x28);
    temp_f4 = (-1.0f);
    ((struct BF114 *)temp_r7)->b0 = 1;
    temp_f1 = (0.0f);
    ((struct BF7c *)arg0)->b5 = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    temp_f0 = (4.0f);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = temp_f4;
    ((struct BF7c *)arg0)->b0 = 0;
    ((struct BF7c *)arg0)->b1 = 1;
    ((struct BF7c *)arg0)->b3 = 0;
    ((struct BF7c *)arg0)->b6 = 0;
    ((struct BF7c *)arg0)->b7 = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    ((struct BF7c *)arg0)->b2 = 1;
    M2C_FIELD(arg0, s8 *, 0x7E) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f4;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (1.00000002e+30f);
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x58) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x5C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) ((1.20000005f) * M2C_FIELD(((M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), s32 *, 0xC4) * 0x98) + ((s32)D_803A314C)), f32 *, 0x18));
    if (M2C_FIELD(arg0, f32 *, 0x6C) < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0x6C) = temp_f0;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (temp_f0_2 * temp_f0_2);
}
