/* FireballEffect_dtor @ 801a1660  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char FireballSmokeSprite_dtor[];
extern char FireballFireSprite_dtor[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *FireballEffect_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x124) != 0) {
            __destroy_arr(arg0 + 0x124, (FireballSmokeSprite_dtor), 8, 0x40);
        }
        if ((arg0 + 0x24) != 0) {
            __destroy_arr(arg0 + 0x24, (FireballFireSprite_dtor), 8, 0x20);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
