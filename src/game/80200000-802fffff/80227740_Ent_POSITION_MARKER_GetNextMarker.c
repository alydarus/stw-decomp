/* Ent_POSITION_MARKER_GetNextMarker @ 80227740  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
extern char D_8035B330[];
void *EntityManager_get_entity_mapped(void *, s32);
void *Ent_POSITION_MARKER_GetNextMarker(const char *arg0) {
    u32 temp_r4;

    temp_r4 = M2C_CFIELD(arg0, u32 *, 0x24);
    if (temp_r4 == 0U) {
        return 0;
    }
    return EntityManager_get_entity_mapped((D_8035B330), temp_r4);
}
