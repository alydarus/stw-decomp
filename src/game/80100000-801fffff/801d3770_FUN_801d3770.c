/* FUN_801d3770 @ 801d3770  EXACT GC/2.7 -O4,s (fixptr-s32) - worker B */
#include "match/ctx.h"
extern char D_8038CA98[];
u8 FUN_800669d8();
M2C_UNK fn_801d3f70();
M2C_UNK fn_801d4034();

void fn_801d3770(char *arg0, char *arg1, u8 arg2) {
    if ((FUN_800669d8() != 0) && ((1 << M2C_FIELD(arg1, u8 *, 0x232)) & *(s32 *)((char *)(((s32)D_8038CA98)) + (((M2C_FIELD(arg0, s32 *, 0x54) * 4) & 0x3FC))))) {
        if (arg2 != 0) {
            fn_801d3f70(arg0, arg1);
            return;
        }
        fn_801d4034(arg0, arg1, 0);
    }
}
