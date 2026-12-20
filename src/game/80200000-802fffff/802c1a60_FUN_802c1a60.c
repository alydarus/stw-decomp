/* FUN_802c1a60 @ 802c1a60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_804766D8[];
extern char D_8034B398[];
void fn_802c1a60(void) {
    M2C_UNK (*temp_r12)();

    if ((u8) *(u8 *)D_804766D8 == 0) {
        temp_r12 = M2C_FIELD((char *)D_8034B398, M2C_UNK (**)(), 4);
        if (temp_r12 != NULL) {
            temp_r12();
        }
    }
}
