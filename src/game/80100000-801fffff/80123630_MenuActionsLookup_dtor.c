/* MenuActionsLookup_dtor @ 80123630  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *__dt__10UNI_STRINGFv(void *, M2C_UNK);
M2C_UNK Memory_Free(void *);

void *MenuActionsLookup_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        __dt__10UNI_STRINGFv(arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
