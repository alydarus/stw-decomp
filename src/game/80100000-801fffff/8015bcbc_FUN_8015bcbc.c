/* FUN_8015bcbc @ 8015bcbc  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_80204da0();

void fn_8015bcbc(char *arg0, char *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0xC4);
    switch (temp_r0) {
    case 0xE:
        M2C_FIELD(arg0, char **, 0x70) = arg1;
        fn_80204da0(arg0, M2C_FIELD(arg0, char **, 0x70));
        return;
    case 0xF:
        M2C_FIELD(arg0, char **, 0x74) = arg1;
        fn_80204da0(arg0 + 0x1C, M2C_FIELD(arg0, char **, 0x74));
        return;
    case 0x37:
        M2C_FIELD(arg0, char **, 0x78) = arg1;
        fn_80204da0(arg0 + 0x38, M2C_FIELD(arg0, char **, 0x78));
        return;
    }
}
