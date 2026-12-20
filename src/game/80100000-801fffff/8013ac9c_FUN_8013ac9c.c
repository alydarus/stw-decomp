/* FUN_8013ac9c @ 8013ac9c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF7c { char pad[124]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_8013ac9c(char *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), f32 *, 0x23C) = (f32) (-6.0f);
    ((struct BF7c *)arg0)->b3 = 0;
    ((struct BF7c *)arg0)->b6 = 0;
    ((struct BF7c *)arg0)->b0 = 0;
    ((struct BF7c *)arg0)->b1 = 1;
    ((struct BF7c *)arg0)->b2 = 1;
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (-1.0f);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (1.00000002e+30f);
}
