/* FUN_8027a074 @ 8027a074 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) extra forwarded arg1 -> r4 pass-through */
#include "match/ctx.h"
extern s32 sda13_m6a54;
u8 fn_80194268(s32, s32);
s32 fn_80195584(s32, s32);

s32 fn_8027a074(char *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    char *temp_r31;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r31 = (*(char **)((temp_r5 + (temp_r3 * 4))));
        M2C_FIELD(temp_r31, s32 *, 4) = fn_80195584(sda13_m6a54, arg1);
        if (fn_80194268(sda13_m6a54, M2C_FIELD(temp_r31, s32 *, 4)) != 0) {
            temp_r4 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
            return *(*(s32 **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4))));
        }
    }
    return -1;
}
