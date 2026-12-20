/* Ent_TYPE_57_vm37 @ 8017dd10  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
extern u8 sda13_m6cb4;
M2C_UNK fn_80066724();

void fn_8017dd10(char *arg0) {
    fn_80066724(arg0, ((u8) M2C_FIELD(arg0, u8 *, 0x24) >> 7U) & 1);
    if (((u8) sda13_m6cb4 == 0) && !(((u8) M2C_FIELD(arg0, u8 *, 0x24) >> 7U) & 1)) {
        fn_80066724((s32) arg0, 0);
    }
}
