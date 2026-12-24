/* FUN_8023d948 @ 8023d948  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled(void *);
u8 fn_8023da80(void *, void *);
void fn_8023db74(void *, void *);
void fn_8023dbc4(void *, void *);

void fn_8023d948(void *arg0, void *arg1, u8 arg2) {
    if ((Entity_is_enabled(arg0) != 0) && (fn_8023da80(arg0, arg1) != 0)) {
        if (arg2 != 0) {
            fn_8023db74(arg0, arg1);
            return;
        }
        fn_8023dbc4(arg0, arg1);
    }
}
