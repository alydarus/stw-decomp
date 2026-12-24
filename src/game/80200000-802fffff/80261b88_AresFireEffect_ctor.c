/* AresFireEffect_ctor @ 80261b88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_80261bf0[];
extern char fn_80261bec[];
void __construct_array(void *, void *, void *, M2C_UNK, M2C_UNK);

void *AresFireEffect_ctor(char *arg0) {
    __construct_array(arg0 + 0x20, (fn_80261bf0), 0, 0x20, 4);
    __construct_array(arg0 + 0xA0, (fn_80261bec), 0, 0x24, 1);
    return arg0;
}
