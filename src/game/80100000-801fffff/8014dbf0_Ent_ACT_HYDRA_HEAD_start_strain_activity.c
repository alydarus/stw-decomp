/* Ent_ACT_HYDRA_HEAD_start_strain_activity @ 8014dbf0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/hydra_heads.h"
void Activities_StartHydraStrain(ActivityData *, s32, s32);

void Ent_ACT_HYDRA_HEAD_start_strain_activity(HydraHead *e) {
    Character *h;

    h = e->host;
    Activities_StartHydraStrain(&h->activity.data, e->slot, e->strain_kind);
}
