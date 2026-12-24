/* FUN_8014dc20 @ 8014dc20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_7slots.h"
#include "include/game_enums.h"
void fn_8014e9a8(ActivityData *, u8);
void fn_8014ece8(ActivityData *);

void fn_8014dc20(Ent7Child *e) {
    Character *h;

    h = e->host;
    if (h->char_type == CT_HYDRA_MOTHERHEAD) {
        fn_8014ece8(&h->activity.data);
        return;
    }
    fn_8014e9a8(&h->activity.data, e->slot);
}
