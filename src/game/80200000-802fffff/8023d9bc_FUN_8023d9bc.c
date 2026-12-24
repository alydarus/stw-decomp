/* FUN_8023d9bc @ 8023d9bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled(s32);
u8 fn_8023da80(s32, s32);
void fn_8023dbc4(s32, s32);

void fn_8023d9bc(s32 arg0, s32 arg1) {
    if ((Entity_is_enabled(arg0) != 0) && (fn_8023da80(arg0, arg1) != 0)) {
        fn_8023dbc4(arg0, arg1);
    }
}
