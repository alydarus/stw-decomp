/* HighlightMarker_dtor @ 80214384  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __dt__19StaticModelInstanceFv[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *HighlightMarker_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 4) != 0) {
            __destroy_arr(arg0 + 4, (__dt__19StaticModelInstanceFv), 0x54, 3);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
