/* Ent_ARTILLERY_init @ 80228514  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* fields as in 80228548 */
typedef struct ArtillerySetup {
    int origin_id;
    int target_id;
    int blast_type;
} ArtillerySetup;
typedef struct Ent_ARTILLERY {
    Entity entity;
    ArtillerySetup setup;
} Ent_ARTILLERY;
void Ent_ARTILLERY_init(Ent_ARTILLERY *self, const ArtillerySetup *setup) {
    self->setup.origin_id = setup->origin_id;
    self->setup.target_id = setup->target_id;
    self->setup.blast_type = setup->blast_type;
}
