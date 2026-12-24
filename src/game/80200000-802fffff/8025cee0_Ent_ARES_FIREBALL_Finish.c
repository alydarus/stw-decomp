/* Ent_ARES_FIREBALL_Finish @ 8025cee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
void Entity_remove_from_update_list(AresFireball *);

/* burnt out: takes the fireball away at once; else it stops and the trail burns out */
void Ent_ARES_FIREBALL_Finish(AresFireball *fireball, u8 burnt_out) {
    if (burnt_out != 0) {
        Entity_remove_from_update_list(fireball);
        fireball->started = 0;
        return;
    }
    fireball->stopped = 1;
}
