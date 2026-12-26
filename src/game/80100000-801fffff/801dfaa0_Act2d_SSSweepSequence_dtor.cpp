/* 801dfaa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__21Act2d_SSSweepSequenceFv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h places power at +0xc0 and health at +0x310.
 * Health::attack_state is at +0x38 (character_hit_800468e0.h), hence Character +0x348. */
/* Class table 803316d4: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct PowerState;
struct AttackBase : Activity {    /* destructor 0x80025c84 */
    virtual ~AttackBase();
};
struct Act2d_SSSweepSequence : AttackBase {    /* vtable 0x803316D4 */
    virtual ~Act2d_SSSweepSequence();
    virtual void Update();    /* 0x801df3cc */
    virtual void AnimEnded();    /* 0x801df990 */
};
extern "C" void PowerMeter_unlock(PowerState *);
Act2d_SSSweepSequence::~Act2d_SSSweepSequence() {
    owner->health.attack_state = 0;
    owner->flags5d0.b3 = 0;
    PowerMeter_unlock(owner->power);
}
