/* FUN_80169038 @ 80169038  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8016906c();
M2C_UNK fn_80169488();

void fn_80169038(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        fn_80169488();
        return;
    }
    fn_8016906c();
}
