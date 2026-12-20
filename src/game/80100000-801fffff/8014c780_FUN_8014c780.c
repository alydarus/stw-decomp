/* FUN_8014c780 @ 8014c780  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF54 { char pad[84]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_8014c780(char *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    M2C_FIELD(arg0, s32 *, 0x3D8) = 0;
    ((struct BF54 *)arg0)->b0 = 0;
    ((struct BF54 *)arg0)->b1 = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x6C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x70) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x74) = temp_f0;
    ((struct BF54 *)arg0)->b2 = 1;
    ((struct BF54 *)arg0)->b5 = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    ((struct BF54 *)arg0)->b6 = 0;
    M2C_FIELD(arg0, s32 *, 0x3D4) = 0;
    ((struct BF54 *)arg0)->b3 = 1;
    ((struct BF54 *)arg0)->b4 = 0;
}
