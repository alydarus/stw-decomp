/* FUN_801e7c14 @ 801e7c14  EXACT GC/2.7 -O4,s (fixptr-s32) - worker B */
#include "match/ctx.h"
s32 fn_801e7cb8();

s32 fn_801e7c14(char *arg0) {
    s32 temp_r3;
    s32 temp_r5;
    u32 temp_r4;

    temp_r3 = fn_801e7cb8();
    if (temp_r3 == -1) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, u32 *, 8);
    if ((u32) (temp_r3 + 1) == temp_r4) {
        *(s32 *)((char *)(M2C_FIELD(arg0, s32 *, 0)) + ((temp_r3 * 4))) = 0;
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) - 1);
    } else {
        M2C_FIELD(arg0, u32 *, 8) = (u32) (temp_r4 - 1);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0);
        *(s32 *)((char *)(temp_r5) + ((temp_r3 * 4))) = *(s32 *)((char *)(temp_r5) + ((M2C_FIELD(arg0, u32 *, 8) * 4)));
        *(s32 *)((char *)(M2C_FIELD(arg0, s32 *, 0)) + ((M2C_FIELD(arg0, u32 *, 8) * 4))) = 0;
    }
    return 1;
}
