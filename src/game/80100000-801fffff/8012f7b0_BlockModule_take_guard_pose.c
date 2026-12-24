/* BlockModule_take_guard_pose @ 8012f7b0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/combat_module.h"
/* host activity: stop it (8001edc4) when the shield is broken (health flags42.b0) and it is not activity 0x1b,
 * else hand it on to 8001ee28 unless it is 0x1b with state30c.b3 set */
void Activities_StartCombatReady(ActivityData *);
void Activities_StartDefenceReady(ActivityData *);
void BlockModule_take_guard_pose(CombatModule *m) {
    Character *o = m->host;
    ActivityData *s;
    u8 f;
    if (o->health.flags42.b0) {
        s = &o->activity.data;
        if (s->id != 0x1b) {
            Activities_StartCombatReady(s);
            return;
        }
    }
    s = &o->activity.data;
    f = 0;
    if (s->id == 0x1b && o->state30c.b3) f = 1;
    if (f == 0) Activities_StartDefenceReady(s);
}
