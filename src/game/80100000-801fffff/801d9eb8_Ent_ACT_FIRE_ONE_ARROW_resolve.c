/* Ent_ACT_FIRE_ONE_ARROW_resolve @ 801d9eb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   8006901c calls this on the entities of type 128 and names them ET_ACT_FIRE_ONE_ARROW (case 0x80). 8006a218 looks an
   entity up by its id. target: 801d9f38 and 801da028 shoot at the entity at +0x58. */
#include "match/ctx.h"

struct Entity;
typedef struct {
    char p0[0x54];
    int target_id;
    struct Entity *target;
} Ent_ACT_FIRE_ONE_ARROW;

extern char D_8035B330[];
extern struct Entity *EntityManager_get_entity_mapped(void *manager, int id);

void Ent_ACT_FIRE_ONE_ARROW_resolve(Ent_ACT_FIRE_ONE_ARROW *order) {
    order->target = EntityManager_get_entity_mapped(D_8035B330, order->target_id);
}
