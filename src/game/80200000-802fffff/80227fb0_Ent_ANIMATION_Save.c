/* Ent_ANIMATION_Save @ 80227fb0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/rigid_body.h"
#include "match/ent_classes.h"
extern char D_8035B330[];    /* entity manager */
extern RigidBodies D_8038D280;
u8 Entity_is_enabled_with_parents(Entity *);
Entity *EntityManager_get_entity_mapped(void *, u32);
s8 fn_800d9018(RigidBody *);

u8 *Save__13Ent_ANIMATIONFPUcPi(Ent_ANIMATION *self, u8 *to, s32 *room) {
    s8 parent_on = 0;
    u32 parent_id;

    *room -= 2;
    parent_id = self->parent_id;
    if (parent_id != 0 && Entity_is_enabled_with_parents(EntityManager_get_entity_mapped(D_8035B330, parent_id)) != 0) {
        parent_on = 1;
    }
    to[0] = parent_on;
    to[1] = fn_800d9018(&D_8038D280.bodies[self->body]);
    return to + 2;
}
