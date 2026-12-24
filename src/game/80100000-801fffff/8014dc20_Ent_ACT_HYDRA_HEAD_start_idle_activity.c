/* Ent_ACT_HYDRA_HEAD_start_idle_activity @ 8014dc20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/hydra_heads.h"
#include "include/game_enums.h"
void Activities_StartHydraIdle(ActivityData *, int);
void Activities_StartHydra160(ActivityData *);

void Ent_ACT_HYDRA_HEAD_start_idle_activity(HydraHead *e) {
    Character *h;

    h = e->host;
    if (h->char_type == CT_HYDRA_MOTHERHEAD) {
        Activities_StartHydra160(&h->activity.data);
        return;
    }
    Activities_StartHydraIdle(&h->activity.data, e->slot);
}
