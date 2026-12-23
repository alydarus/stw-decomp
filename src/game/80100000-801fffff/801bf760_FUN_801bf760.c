/* FUN_801bf760 @ 801bf760  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80066840(char *);
M2C_UNK Entity_remove_from_update_list(char *);
u8 FUN_800669d8();

void fn_801bf760(char *arg0, char *arg1, u8 arg2) {
    if (FUN_800669d8() != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s8 *, 0xA8) = 0;
            fn_80066840(arg0);
            return;
        }
        Entity_remove_from_update_list(arg0);
    }
}
