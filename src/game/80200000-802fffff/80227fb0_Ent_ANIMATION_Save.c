/* Ent_ANIMATION_Save @ 80227fb0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* bodyIndex: rigid body in the table 8038d280 (created by 80227b1c); 800d9018 gives its state as a number. */
#include "match/ctx.h"
typedef struct Ent_ANIMATION {
    char p0[0x38];
    u32 target;    /* id of an entity, 0 for none */
    s32 bodyIndex;
} Ent_ANIMATION;
typedef struct RigidBody { char p0[0xa4]; } RigidBody;    /* 800d92b8 */
extern char D_8035B330[];
extern RigidBody *D_8038D280[];
u8 fn_80066434(void *);
void *EntityManager_get_entity_mapped(void *, int);
u8 fn_800d9018(RigidBody *);

char *Ent_ANIMATION_Save(Ent_ANIMATION *self, char *out, s32 *room) {
    s8 enabled;
    u32 target;

    enabled = 0;
    *room -= 2;
    target = self->target;
    if (target != 0 && fn_80066434(EntityManager_get_entity_mapped(D_8035B330, target)) != 0) {
        enabled = 1;
    }
    out[0] = enabled;
    out[1] = fn_800d9018(&D_8038D280[0][self->bodyIndex]);
    return out + 2;
}
