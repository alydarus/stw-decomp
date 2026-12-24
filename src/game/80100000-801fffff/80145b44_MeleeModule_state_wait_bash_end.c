/* MeleeModule_state_wait_bash_end @ 80145b44  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: raw *(int *)(p + off) reads
   replaced by the shared classes.
   AI state pick: the choose() inline is expanded twice in the DOL (once when not busy, once when the timer ran out).
   Evidence (grey): li 1 before the two bit tests = the inline reads the owner's activity byte through a local
   pointer into a u8 flag. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/combat_manager.h"
#include "match/melee_module.h"

void MeleeModule_set_state(MeleeModule *ai, int state);

static inline void choose(MeleeModule *ai)
{
    ai->replan_timer = 0.0f;
    ai->return_state = 3;
    if (!ai->base.target || ai->flags64.b7) {
        MeleeModule_set_state(ai, 1);
    } else {
        if (ai->flags65.b0) {
            switch (ai->base.manager->script_override) {
            case 2:
                MeleeModule_set_state(ai, 2);
                return;
            case 1:
                MeleeModule_set_state(ai, 7);
                return;
            }
            ai->flags65.b0 = 0;
        }
        if (ai->base.manager->melee_flag != 1) {
            if (ai->state != 1) MeleeModule_set_state(ai, 0);
        } else if (ai->base.navigator->order_flags.b0) {
            MeleeModule_set_state(ai, 9);
        } else {
            if (ai->base.host->state30c.b0) {
                u8 ok = 1;
                Bits8 *act = &ai->base.manager->owner->activity.data.flags.byte.hi;
                if (!act->b2 && !act->b1) ok = 0;
                if (!ok) {
                    MeleeModule_set_state(ai, 10);
                    return;
                }
            }
            if ((s32)ai->return_state != 3) MeleeModule_set_state(ai, ai->return_state);
            else MeleeModule_set_state(ai, 3);
        }
    }
}

void MeleeModule_state_wait_bash_end(MeleeModule *ai)
{
    if (!ai->base.host->state30c.b3) choose(ai);
    if (ai->replan_timer <= 0.0f) choose(ai);
    else if (ai->base.host->state30c.b1) {
        ai->return_state = 3;
        MeleeModule_set_state(ai, 9);
    }
}
