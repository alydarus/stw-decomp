/* FUN_80237ef8 @ 80237ef8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80239368(s32, s32);
s32 fn_80239080(char *, s32);
s32 fn_802390dc(char *, s32);
u8 fn_802393a0(char *, s32);

s32 fn_80237ef8(char *arg0, s32 *arg1) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x40) == 0) && (fn_80239368((s32) arg0, M2C_FIELD(M2C_FIELD(arg0, char **, 4), s32 *, 0x1AC)) != 0)) {
        *arg1 = fn_80239080(arg0, M2C_FIELD(M2C_FIELD(arg0, char **, 4), s32 *, 0x1AC));
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x40) != 0) && (fn_802393a0(arg0, M2C_FIELD(M2C_FIELD(arg0, char **, 4), s32 *, 0x1AC)) != 0)) {
        *arg1 = fn_802390dc(arg0, M2C_FIELD(M2C_FIELD(arg0, char **, 4), s32 *, 0x1AC));
        return 1;
    }
    return 0;
}
