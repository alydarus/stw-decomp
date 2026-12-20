/* Ent_UNKNOWN_132_Trigger @ 801d1188  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_80066724();
u8 fn_80066998();
M2C_UNK fn_8015f5b4();

void fn_801d1188(char *arg0) {
    if (fn_80066998() != 0) {
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
        fn_8015f5b4(arg0 + 0x30);
        fn_80066724(arg0, 1);
    }
}
