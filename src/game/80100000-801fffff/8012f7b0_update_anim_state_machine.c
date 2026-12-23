/* update_anim_state_machine @ 8012f7b0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/combat_module.h"
/* host activity: stop it (8001edc4) when the shield is broken (health flags42.b0) and it is not activity 0x1b,
 * else hand it on to 8001ee28 unless it is 0x1b with state30c.b3 set */
void fn_8001edc4(AIActivity *);
void fn_8001ee28(AIActivity *, u8);
void update_anim_state_machine(CombatModule *m) {
    AIChar *o = m->host;
    AIActivity *s;
    u8 f;
    if (o->health.flags42.b0) {
        s = &o->activity;
        if (s->id != 0x1b) {
            fn_8001edc4(s);
            return;
        }
    }
    s = &o->activity;
    f = 0;
    if (s->id == 0x1b && o->state30c.b3) f = 1;
    if (f == 0) fn_8001ee28(s, f);
}
