/* FUN_801e3d68 @ 801e3d68  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF94 { char pad[148]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_801e3d68(char *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 1;
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (0.0f);
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) (3.0f);
    ((struct BF94 *)arg0)->b1 = 1;
    ((struct BF94 *)arg0)->b2 = 0;
    ((struct BF94 *)arg0)->b3 = 1;
    ((struct BF94 *)arg0)->b5 = 0;
    ((struct BF94 *)arg0)->b6 = 0;
    ((struct BF94 *)arg0)->b4 = 1;
}
