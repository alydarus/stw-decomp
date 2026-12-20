/* FUN_80232220 @ 80232220  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_802322ac();
M2C_UNK fn_80232330();

void fn_80232220(char *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x98);
    switch ((s32) temp_r0) {
    case 0:
        fn_802322ac();
        return;
    case 1:
        if ((s32) M2C_FIELD(arg0, s32 *, 0x60) == 0) {
            fn_80232330();
            return;
        }
        fn_802322ac();
        return;
    case 2:
        fn_80232330();
        return;
    case 3:
        if ((s32) M2C_FIELD(arg0, s32 *, 0x60) == 0) {
            fn_802322ac();
            return;
        }
        fn_80232330();
        return;
    }
}
