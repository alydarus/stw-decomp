/* BattleTables_dtor @ 801f6ee8  EXACT GC/2.7 -O4,s (passthru [(0, 1)]) - worker B */
#include "match/ctx.h"
void Memory_Free(void *);

s8 *BattleTables_dtor(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        *arg0 = 0;
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
