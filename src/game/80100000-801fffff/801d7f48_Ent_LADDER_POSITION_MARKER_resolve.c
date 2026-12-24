/* Ent_LADDER_POSITION_MARKER_resolve @ 801d7f48  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   8006901c calls this on the entities of type 78 and names them ET_LADDER_POSITION_MARKER (case 0x4e). 8006a218 looks an
   entity up by its id. */
#include "match/ctx.h"

struct Entity;
typedef struct {
    char p0[0x34];
    int entity_id;
    struct Entity *entity;
} Ent_LADDER_POSITION_MARKER;

extern char D_8035B330[];
extern struct Entity *EntityManager_get_entity_mapped(void *manager, int id);
extern void Ent_POSITION_MARKER_ApplyNodeId(Ent_LADDER_POSITION_MARKER *marker);

void Ent_LADDER_POSITION_MARKER_resolve(Ent_LADDER_POSITION_MARKER *marker) {
    Ent_POSITION_MARKER_ApplyNodeId(marker);
    marker->entity = EntityManager_get_entity_mapped(D_8035B330, marker->entity_id);
}
