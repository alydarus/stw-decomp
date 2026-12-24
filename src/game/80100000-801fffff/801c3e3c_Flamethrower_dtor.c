/* Flamethrower_dtor @ 801c3e3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char FlamethrowerParticle_dtor[];
M2C_UNK fn_80268d78(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *Flamethrower_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x16C) != 0) {
            __destroy_arr(arg0 + 0x16C, (FlamethrowerParticle_dtor), 0x20, 0x50);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
