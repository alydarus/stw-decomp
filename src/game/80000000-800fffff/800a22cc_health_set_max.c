/* health_set_max @ 800a22cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803C2E54[];
void fn_800a22cc(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
    M2C_FIELD(((M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC4) * 0x84) + ((s32)D_803C2E54)), s16 *, 0x52) = arg1;
}
