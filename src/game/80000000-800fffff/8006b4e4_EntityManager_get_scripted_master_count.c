/* EntityManager_get_scripted_master_count @ 8006b4e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 80067ad0 allocates the array at +0x3f3c as "scripted masters" (pointer, count); 800e92ec loops to this count over 8006b4ec. */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* only the fields used here; the class is the one of EntityManager_get_entity_mapped (8006a218) */
typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3f3c)];
    void **scripted_masters;
    s32 scripted_master_count;
} EntityManager;
s32 EntityManager_get_scripted_master_count(EntityManager *m) {
    return m->scripted_master_count;
}
