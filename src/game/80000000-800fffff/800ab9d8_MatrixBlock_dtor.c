/* MatrixBlock_dtor @ 800ab9d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK MatrixBlock_Free(void *);
M2C_UNK Memory_Free(void *);

void *MatrixBlock_dtor(void *arg0, s16 arg1) {
    if (arg0 != 0) {
        MatrixBlock_Free(arg0);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
