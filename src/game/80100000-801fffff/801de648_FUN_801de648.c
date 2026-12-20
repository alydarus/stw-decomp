/* FUN_801de648 @ 801de648  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF5d0 { char pad[1488]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_801de648(char *arg0) {
    s32 temp_r5;
    u8 temp_r4_2;
    char *temp_r4;
    char *temp_r6;
    char *temp_r6_2;

    temp_r4 = M2C_FIELD(arg0, char **, 0x18);
    ((struct BF5d0 *)temp_r4)->b3 = 1;
    temp_r6 = M2C_FIELD(arg0, char **, 0x18);
    temp_r5 = M2C_FIELD(temp_r6, s32 *, 0xC4);
    if ((temp_r5 == 0x10) || (temp_r5 == 0x35)) {
        M2C_FIELD(arg0, s8 *, 0x46) = 0;
        return;
    }
    temp_r4_2 = M2C_FIELD(temp_r6, u8 *, 0x5D0);
    if (((temp_r4_2 >> 5U) & 1) || ((temp_r6_2 = M2C_FIELD(temp_r6, char **, 0xC0), ((temp_r6_2 == NULL) == 0)) && ((temp_r4_2 >> 6U) & 1) && ((u8) M2C_FIELD(temp_r6_2, u8 *, 0x1D) != 0))) {
        if ((temp_r5 != 0x38) && (temp_r5 != 0x10)) {
            M2C_FIELD(arg0, s8 *, 0x46) = 1;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x46) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
}
