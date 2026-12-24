/* Ent_PURSUE_AREA_resolve @ 801d0884  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   8006901c calls this on the entities of type 167 and names them ET_PURSUE_AREA (case 0xa7). 8006a218 looks an entity up
   by its id. The other functions of that class use +0x48 as the target acquire area (its maps at +0x44 and +0x70). */
#include "match/ctx.h"

struct Entity;
typedef struct {
    char p0[0x44];
    int target_acquire_area_id;
    struct Entity *target_acquire_area;
} Ent_PURSUE_AREA;

extern char D_8035B330[];
extern struct Entity *EntityManager_get_entity_mapped(void *manager, int id);

void Ent_PURSUE_AREA_resolve(Ent_PURSUE_AREA *area) {
    area->target_acquire_area = EntityManager_get_entity_mapped(D_8035B330, area->target_acquire_area_id);
}
