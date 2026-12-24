/* HighlightMarker_ctor @ 802143e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __ct__19StaticModelInstanceFv[];
extern char __dt__19StaticModelInstanceFv[];
extern char __ct__8Matrix44Fv[];
void __construct_array(void *, void *, void *, M2C_UNK, M2C_UNK);

void *HighlightMarker_ctor(char *arg0) {
    __construct_array(arg0 + 4, (__ct__19StaticModelInstanceFv), (__dt__19StaticModelInstanceFv), 0x54, 3);
    __construct_array(arg0 + 0x10C, (__ct__8Matrix44Fv), 0, 0x40, 3);
    return arg0;
}
