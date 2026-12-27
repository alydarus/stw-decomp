/* EntityManager_get_entity_log @ 8006b3ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: reads the byte that 8006b3e4 sets for the option "-entlog" (800dee44). */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* only the fields used here; the class is the one of EntityManager_get_entity_mapped (8006a218) */
typedef struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3f34)];
    u8 entity_log;
} EntityManager;
u8 EntityManager_get_entity_log(EntityManager *m) {
    return m->entity_log;
}
