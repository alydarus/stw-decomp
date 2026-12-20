/* FUN_80233c60 @ 80233c60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434();
M2C_UNK fn_80066840(char *);
M2C_UNK fn_800668a0(char *);

void fn_80233c60(char *arg0) {
    if (fn_80066434() == 0) {
        fn_800668a0(arg0);
    } else {
        fn_80066840(arg0);
    }
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (-1.0f);
}
