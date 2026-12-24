/* 801dfaa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_803316D4Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h places power at +0xc0 and health at +0x310.
 * Health::attack_state is at +0x38 (character_hit_800468e0.h), hence Character +0x348. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct PowerState;
struct AttackBase : Activity {    /* destructor 0x80025c84 */
    virtual ~AttackBase();
};
struct Activity_803316D4 : AttackBase {    /* vtable 0x803316D4 */
    virtual void Update();    /* 0x801df3cc */
    virtual void AnimEnded();    /* 0x801df990 */
    virtual ~Activity_803316D4();
};
extern "C" void PowerMeter_unlock(PowerState *);
Activity_803316D4::~Activity_803316D4() {
    owner->health.attack_state = 0;
    owner->flags5d0.b3 = 0;
    PowerMeter_unlock(owner->power);
}
