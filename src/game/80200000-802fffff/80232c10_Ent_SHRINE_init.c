/* Ent_SHRINE_init @ 80232c10  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_shrine.h"
typedef struct ShrineSetup { V4 pos; int kind; int flipbook; GroupRange full_groups, empty_groups; } ShrineSetup;
void init__10Ent_SHRINEFRC5Setup(Ent_SHRINE *self, const ShrineSetup *setup) {
    self->pos.x = setup->pos.x;
    self->pos.y = setup->pos.y;
    self->pos.z = setup->pos.z;
    self->pos.w = setup->pos.w;
    self->kind = setup->kind;
    self->flipbook = setup->flipbook;
    self->full_groups.first = setup->full_groups.first;
    self->full_groups.count = setup->full_groups.count;
    self->empty_groups.first = setup->empty_groups.first;
    self->empty_groups.count = setup->empty_groups.count;
    self->effect = -1;
}
