/* Ent_SET_CONTROL_dtor @ 80272250  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
typedef struct EntityIdSpan { int *ids; int count; } EntityIdSpan;
typedef struct Ent_SET_CONTROL {
    Entity entity;
    int mode;                   /* 0x14 */
    EntityIdSpan targets;       /* 0x18 */
} Ent_SET_CONTROL;
extern char __vt__11L1_8033f3dc[];       /* its class table, and that of the base */
extern char D_80316CF0[];
void EntityIdSpan_Clear(EntityIdSpan *);
void Memory_Free(void *);

Ent_SET_CONTROL *Ent_SET_CONTROL_dtor(Ent_SET_CONTROL *self, s16 free_it) {
    if (self != NULL) {
        self->entity.vtbl = __vt__11L1_8033f3dc;
        if (&self->targets != 0) {
            EntityIdSpan_Clear(&self->targets);
        }
        if (self != NULL) {
            self->entity.vtbl = D_80316CF0;
            self->entity.x8 = 0;
            self->entity.parent = 0;
        }
        if (free_it > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
