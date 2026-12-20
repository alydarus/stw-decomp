/* FUN_80134860 @ 80134860  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF23a { char pad[570]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_80134860(char *arg0) {
    char *temp_r3;

    if ((u8) *M2C_FIELD(arg0, u8 **, 0x28) != 0) {
        M2C_FIELD(arg0, s8 *, 0x58) = 1;
        temp_r3 = M2C_FIELD(arg0, char **, 0x24);
        ((struct BF23a *)temp_r3)->b2 = 0;
    }
}
