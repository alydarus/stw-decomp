/* FUN_8023da14 @ 8023da14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_800669d8();
u8 fn_8023da80(s32, char *);
M2C_UNK fn_8023dbc4(s32, char *);

void fn_8023da14(s32 arg0, char *arg1) {
    if ((fn_800669d8() != 0) && !(((u8) M2C_FIELD(arg1, u8 *, 0x233) >> 4U) & 1) && (fn_8023da80(arg0, arg1) != 0)) {
        fn_8023dbc4(arg0, arg1);
    }
}
