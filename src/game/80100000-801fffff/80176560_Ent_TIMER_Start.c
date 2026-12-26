/* Start__9Ent_TIMERFv @ 80176560  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_remove_from_update_list(void *);
M2C_UNK Ent_TIMER_roll_time(void *);

void Start__9Ent_TIMERFv(void *arg0) {
    Ent_TIMER_roll_time(arg0);
    Entity_remove_from_update_list(arg0);
}
