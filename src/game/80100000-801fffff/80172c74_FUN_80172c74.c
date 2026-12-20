/* FUN_80172c74 @ 80172c74  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_80172cc0();

void fn_80172c74(char *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (temp_r0) {
    case 0:
        var_r4 = M2C_FIELD(arg0, s32 *, 0x20);
        break;
    case 1:
        var_r4 = M2C_FIELD(arg0, s32 *, 0x28);
        break;
    }
    fn_80172cc0(arg0, var_r4);
}
