/* GetBallista__26Ent_ACT_KILLZONE_BALLISTA3Fv @ 80035a38  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 160 to 8026fd00, which builds this class (vtable
   80312a80); the Xbox build names type 160 ET_ACT_KILLZONE_BALLISTA3. vm82: slot +0x148 of that vtable.
   entity_id: 8006a218 looks an entity up by its id in 8035b330; 80035850 hands the result on to 80191928 as the ballista. */
#include "match/ctx.h"
extern char D_8035b330[];
extern void *EntityManager_get_entity_mapped(void *, int);
typedef struct {
    char p0[0x54];
    int entity_id;
} Ent_ACT_KILLZONE_BALLISTA3;
struct Ent_BALLISTA3 *GetBallista__26Ent_ACT_KILLZONE_BALLISTA3Fv(Ent_ACT_KILLZONE_BALLISTA3 *o) {
    return EntityManager_get_entity_mapped(D_8035b330, o->entity_id);
}
