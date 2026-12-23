/* FUN_8023db74 @ 8023db74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
M2C_UNK EntityManager_trigger(M2C_UNK, s32, char *);

void fn_8023db74(char *arg0, void *unused) {
    M2C_FIELD(arg0, u32 *, 0x5C) = (u32) (M2C_FIELD(arg0, u32 *, 0x5C) + 1);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x5C) == (u32) M2C_FIELD(arg0, u32 *, 0x50)) {
        EntityManager_trigger(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x54), arg0);
    }
}
