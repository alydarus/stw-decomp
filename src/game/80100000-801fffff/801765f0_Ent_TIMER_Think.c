/* Think__9Ent_TIMERFv @ 801765f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
/* counts +0x2c down each time the entity fires; at zero it fires on (800666ac) and either stops (mode +0x28 = 1,
 * 800668a0) or restarts (801766c4) */
typedef struct EntCount { EntBase base; u8 x14[0x28 - 0x14]; s32 once; s32 framesLeft; } EntCount;
void Entity_trigger_target_as_self(EntCount *);
void Entity_remove_from_update_list(EntCount *);
u8 Entity_is_enabled(EntCount *);
void Ent_TIMER_roll_time(EntCount *);
void Think__9Ent_TIMERFv(EntCount *e) {
    s32 n;
    if ((Entity_is_enabled(e) != 0) && (n = e->framesLeft - 1, e->framesLeft = n, ((n == 0) != 0))) {
        Entity_trigger_target_as_self(e);
        if (e->once == 1) {
            Entity_remove_from_update_list(e);
            return;
        }
        Ent_TIMER_roll_time(e);
    }
}
