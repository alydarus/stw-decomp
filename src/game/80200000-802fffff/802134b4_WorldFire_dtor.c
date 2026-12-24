/* WorldFire_dtor @ 802134b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __dt__15WorldFireSpriteFv[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *__dt__9WorldFireFv(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0xD8) != 0) {
            __destroy_arr(arg0 + 0xD8, (__dt__15WorldFireSpriteFv), 0x5C, 0xA0);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
