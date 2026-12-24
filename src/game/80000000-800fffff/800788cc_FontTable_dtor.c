/* FontTable_dtor @ 800788cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __dt__14FontTableEntryFv[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *FontTable_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        __destroy_arr(arg0 + 0x14, (__dt__14FontTableEntryFv), 0xC, 0x20);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
