/* Ent_SHRINE_Start @ 80232c8c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_shrine.h"
void Flipbook_Restart(struct Flipbook *);
void Flipbook_Pause(struct Flipbook *);
u8 Entity_is_enabled_with_parents(Ent_SHRINE *);
void Entity_add_to_update_list(Ent_SHRINE *);
void FxHandle_stop(void *);
void Ent_SHRINE_Refill(Ent_SHRINE *);
void Ent_SHRINE_UpdateCollision(Ent_SHRINE *);

typedef struct Shrine {
    Ent_SHRINE shrine;
    int sound[4];           /* 0x58 handle; the second word is 0 while there is none */
} Shrine;

void Start__10Ent_SHRINEFv(Shrine *self) {
    Flipbook_Restart(self->shrine.model);
    Flipbook_Pause(self->shrine.model);
    if ((u32) self->sound[1] != 0) {
        FxHandle_stop(self->sound);
    }
    Ent_SHRINE_UpdateCollision(&self->shrine);
    Ent_SHRINE_Refill(&self->shrine);
    if (Entity_is_enabled_with_parents(&self->shrine) != 0 && self->shrine.left != 0) {
        Entity_add_to_update_list(&self->shrine);
    }
}
