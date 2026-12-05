/* Ent_ACT_JOIN_SQUAD_vm7 @ 80176858  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 801768e4 (src/game/80100000-801fffff/801768e4.c), in the earlier public revision e42a817. */
#include "match/ctx.h"
/* Only the address of the manager is needed. */
typedef struct EntityManager EntityManager;
typedef struct VO VO;
extern EntityManager D_8035b330;
extern VO *EntityManager_get_entity_mapped(EntityManager *, u32);
extern void Entity_set_enabled(void *, int);
extern void fn_800667e8(void *);
typedef struct {
    char pad0[0x14];
    u32 x14;
    char pad18[4];
    u32 *x1c;
    u32 x20;
} S80176858;
void Ent_ACT_JOIN_SQUAD_vm7(S80176858 *t) {
    u32 i;
    if (t->x14) {
        Entity_set_enabled(EntityManager_get_entity_mapped(&D_8035b330, t->x14), 1);
    }
    for (i = 0; i < t->x20; i++) {
        void *o = EntityManager_get_entity_mapped(&D_8035b330, t->x1c[i]);
        if (o) {
            fn_800667e8(o);
        }
    }
}
