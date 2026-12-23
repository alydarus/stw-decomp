/* fn_80227740 @ 80227740  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
extern char D_8035B330[];
s32 EntityManager_get_entity_mapped(M2C_UNK, s32);
s32 fn_80227740(const char *arg0) {
    u32 temp_r4;

    temp_r4 = M2C_CFIELD(arg0, u32 *, 0x24);
    if (temp_r4 == 0U) {
        return 0;
    }
    return EntityManager_get_entity_mapped(((s32)D_8035B330), (s32) temp_r4);
}
