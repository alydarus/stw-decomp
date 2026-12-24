/* Ent_DESTRUCTABLE_DisableCollision @ 8022b664  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
extern char sda13_m70d8;    /* collision groups */
void CollisionGroups_DisableRange(void *, int first, int count);

void Ent_DESTRUCTABLE_DisableCollision(Ent_DESTRUCTABLE *self) {
    CollisionGroups_DisableRange(&sda13_m70d8, self->setup.first_group, self->setup.group_count);
}
