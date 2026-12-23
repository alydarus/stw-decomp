/* FUN_800982c4 @ 800982c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800471f0(void *);
M2C_UNK FUN_800473c8(void *);

void fn_800982c4(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xF58);
    if (temp_r3 != NULL) {
        if (((u8) M2C_FIELD(temp_r3, u8 *, 0x239) >> 2U) & 1) {
            FUN_800473c8(temp_r3);
            return;
        }
        fn_800471f0(temp_r3);
    }
}
