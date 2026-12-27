/* Ent_EXPLOSION_init @ 8022bf20  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name (gama20000, PR 257): entity type 0x1b (Xbox text ET_EXPLOSION) is loaded by 8026a970, which calls this at 8026aa24. */
#include "include/shared/entity.h"
#include "match/C/ctx_C.h"
typedef struct ExplosionSetup {
    V4 pos;
    int damage;             /* 0x10 */
    f32 radius;             /* 0x14 */
    int type;               /* 0x18 1 loud (EffectsManager_StartExplosion 8022430c) */
    int at_entity;          /* 0x1c number of the entity it goes off at, 0 at pos */
    int unread_20;
} ExplosionSetup;
typedef struct Ent_EXPLOSION {
    Entity entity;
    ExplosionSetup setup;   /* 0x14 */
} Ent_EXPLOSION;
void Ent_EXPLOSION_init(Ent_EXPLOSION *self, const ExplosionSetup *setup) {
    self->setup.pos.x = setup->pos.x;
    self->setup.pos.y = setup->pos.y;
    self->setup.pos.z = setup->pos.z;
    self->setup.pos.w = setup->pos.w;
    self->setup.damage = setup->damage;
    self->setup.radius = setup->radius;
    self->setup.type = setup->type;
    self->setup.at_entity = setup->at_entity;
    self->setup.unread_20 = setup->unread_20;
}
