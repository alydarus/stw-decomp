/* Ent_ANIMATION_Save @ 80227fb0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/rigid_body.h"
#include "include/shared/entity.h"
/* fields as 80227b1c uses them */
typedef struct AnimationSetup {
    V4 pos;
    f32 yaw;                /* 0x10 */
    s32 model;              /* 0x14 */
    const char *clip;
    u8 back_and_forth;      /* 0x1c the body gets mode 1, else 4: it stays at the end */
    u8 placed;              /* 0x1d the body stands at pos and yaw */
    u32 parent_id;          /* 0x20 number of the entity it moves */
} AnimationSetup;
typedef struct Ent_ANIMATION {
    Entity entity;
    const void *listener_vtbl;
    AnimationSetup setup;   /* 0x18 */
    s32 body;               /* 0x3c index into the RigidBodies */
} Ent_ANIMATION;
extern char D_8035B330[];    /* entity manager */
extern RigidBodies D_8038D280;
u8 fn_80066434(Entity *);
Entity *EntityManager_get_entity_mapped(void *, u32);
s8 fn_800d9018(RigidBody *);

u8 *Save__13Ent_ANIMATIONFPUcPi(Ent_ANIMATION *self, u8 *to, s32 *room) {
    s8 parent_on = 0;
    u32 parent_id;

    *room -= 2;
    parent_id = self->setup.parent_id;
    if (parent_id != 0 && fn_80066434(EntityManager_get_entity_mapped(D_8035B330, parent_id)) != 0) {
        parent_on = 1;
    }
    to[0] = parent_on;
    to[1] = fn_800d9018(&D_8038D280.bodies[self->body]);
    return to + 2;
}
