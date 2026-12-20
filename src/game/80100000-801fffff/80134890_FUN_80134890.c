/* FUN_80134890 @ 80134890  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF352 { char pad[850]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_80134890(char *arg0) {
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x24);
    ((struct BF352 *)temp_r5)->b2 = 1;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (0.0f);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
