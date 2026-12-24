/* Ent_ACT_HYDRA_HEAD_start_flail_activity @ 8014dbc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/hydra_heads.h"
void Activities_StartHydraFlail(ActivityData *, s32);

void Ent_ACT_HYDRA_HEAD_start_flail_activity(HydraHead *e) {
    Character *h;

    h = e->host;
    Activities_StartHydraFlail(&h->activity.data, e->slot);
}
