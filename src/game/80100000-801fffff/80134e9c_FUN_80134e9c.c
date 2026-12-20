/* FUN_80134e9c @ 80134e9c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF352 { char pad[850]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_80134e9c(char *arg0, u32 arg1, f32 farg0) {
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x24);
    ((struct BF352 *)temp_r5)->b2 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x5C) != arg1) {
        M2C_FIELD(arg0, u32 *, 0x5C) = arg1;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = farg0;
}
