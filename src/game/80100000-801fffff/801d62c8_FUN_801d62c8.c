/* FUN_801d62c8 @ 801d62c8  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF56c { char pad[1388]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
M2C_UNK fn_80066840();
M2C_UNK fn_801d6424();
s32 fn_801d81c8();
u8 fn_801d820c();

void fn_801d62c8(char *arg0, char *arg1) {
    u8 var_r31;

    var_r31 = 0;
    if (fn_801d81c8(arg0 + 0xA4) != -1) {
        var_r31 = 1;
    } else if (fn_801d820c(arg0 + 0xA4, arg1) != 0) {
        var_r31 = 1;
    }
    if (var_r31 != 0) {
        fn_801d6424(arg0, arg1, 1);
        if (M2C_FIELD(arg1, f32 *, 0x18) > M2C_FIELD(arg0, f32 *, 0x48)) {
            ((struct BF56c *)arg1)->b0 = 0;
        } else {
            ((struct BF56c *)arg1)->b0 = 1;
        }
        fn_80066840(arg0);
    }
}
