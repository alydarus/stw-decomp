/* PoseCache_dtor @ 8003c7d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Clear__9ByteArrayFv(void *);
M2C_UNK fn_80268d78(void *);

void *PoseCache_dtor(void *arg0, s16 arg1) {
    if (arg0 != 0) {
        Clear__9ByteArrayFv(arg0);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
