/* FUN_80091c14 @ 80091c14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803C6124[];
M2C_UNK FUN_8018a790(M2C_UNK, void *);

void fn_80091c14(void *arg0, void *key) {
    M2C_FIELD(arg0, s32 *, 0x5454) = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x5B60) != 0U) {
        FUN_8018a790(((s32)D_803C6124), key);
        M2C_FIELD(arg0, u32 *, 0x5B60) = 0U;
    }
}
