/* Ent_MASTER_OnMasterEnable @ 80176858  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Rewritten from its structural twin 801768e4 (src/game/80100000-801fffff/801768e4_Ent_MASTER_OnMasterDisable.c), in the earlier public revision e42a817.
 * GC 8006a218 indexes the entity table by id. GC 80176808 and 80177bac store the single id
 * at +0x14 and the array pointer and count at +0x1c/+0x20. */
#include "match/ctx.h"
/* Only the address of the manager is needed. */
typedef struct EntityManager EntityManager;
typedef struct VO VO;
extern EntityManager D_8035b330;
extern VO *EntityManager_get_entity_mapped(EntityManager *, u32);
extern void Entity_set_enabled(void *, int);
extern void Entity_NotifyMasterEnable(void *);
typedef struct {
    char pad0[0x14];
    u32 id;
    char pad18[4];
    u32 *ids;
    u32 count;
} S80176858;
void OnMasterEnable__10Ent_MASTERFv(S80176858 *t) {
    u32 i;
    if (t->id) {
        Entity_set_enabled(EntityManager_get_entity_mapped(&D_8035b330, t->id), 1);
    }
    for (i = 0; i < t->count; i++) {
        void *o = EntityManager_get_entity_mapped(&D_8035b330, t->ids[i]);
        if (o) {
            Entity_NotifyMasterEnable(o);
        }
    }
}
