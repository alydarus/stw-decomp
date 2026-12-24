/* BallistaArray_dtor @ 8018f1f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK BallistaArray_Free(void *);
M2C_UNK fn_8018f390(void *);
M2C_UNK fn_80268d78(void *);

void *BallistaArray_dtor(void *arg0, s16 arg1) {
    if (arg0 != 0U) {
        BallistaArray_Free(arg0);
        if (arg0 != 0U) {
            fn_8018f390(arg0);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
