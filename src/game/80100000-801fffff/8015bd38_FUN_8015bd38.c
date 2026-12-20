/* FUN_8015bd38 @ 8015bd38  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_80204da0();

void fn_8015bd38(char *arg0, char *arg1) {
    s32 temp_r0;

    if (arg1 != NULL) {
        temp_r0 = M2C_FIELD(arg1, s32 *, 0xC4);
        switch (temp_r0) {
        case 0xE:
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            fn_80204da0(arg0, NULL);
            return;
        case 0xF:
            M2C_FIELD(arg0, s32 *, 0x74) = 0;
            fn_80204da0(arg0 + 0x1C, 0);
            return;
        case 0x37:
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
            fn_80204da0(arg0 + 0x38, 0);
            break;
        }
    }
}
