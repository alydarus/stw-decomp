/* SystemObject_dtor @ 8007d3a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *PadButton_dtor(void *, M2C_UNK);
M2C_UNK Memory_Free(void *);

void *SystemObject_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        PadButton_dtor(arg0 + 0xB4, -1);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
