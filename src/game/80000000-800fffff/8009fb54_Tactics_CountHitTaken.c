/* Tactics_CountHitTaken @ 8009fb54 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Takes amount off the first muller counter, but not below -amount, unless the owner is character type 0 (the Spartan,
   include/include/game_enums.h). The two calls are 0x800a0798 (bl at 8009fbc0) and 0x800e6fec (bl at 8009fbd8, the call
   of 8009f650 and 8009fb18); 8004d66c passes the amount and the attacker.
   muller_count_a, muller_count_b and combat_mgr as in health_generated.h and character_generated.h. */
#include "include/shared/character.h"
struct CombatManager;
extern void Tactics_NotifyAttackAllowed(struct Health *, int, int);
extern void CombatManager_OnAttackedBy(struct CombatManager *, struct Character *);
void Tactics_CountHitTaken(struct Health *t, int amount, struct Character *by) {
    if (t->owner->char_type != 0) {
        t->muller_count_a = t->muller_count_a - amount;
        if (t->muller_count_a < -amount) t->muller_count_a = -amount;
    }
    t->muller_time_left = t->muller_time;
    t->muller_count_b = t->muller_count_b + 1;
    Tactics_NotifyAttackAllowed(t, 0, 1);
    if (t->owner->combat_mgr) CombatManager_OnAttackedBy(t->owner->combat_mgr, by);
}
