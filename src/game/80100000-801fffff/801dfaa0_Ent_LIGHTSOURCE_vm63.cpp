/* 801dfaa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_803316D4Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h places power at +0xc0 and health at +0x310.
 * Health::attack_state is at +0x38 (character_hit_800468e0.h), hence Character +0x348. */
#include "match/ctx.h"

struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct PowerState;
struct Health {
    char p0[0x38];
    int attack_state;
};
struct Character {
    char p0[0xc0];
    PowerState *power;
    char pc4[0x310 - 0xc4];
    Health health;
    char p34c[0x5d0 - 0x34c];
    Bits flags5d0;
};
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Reaction_80311b84 : Activity {    /* destructor 0x80025c84 */
    virtual ~Reaction_80311b84();
};
struct Activity_803316D4 : Reaction_80311b84 {    /* vtable 0x803316D4 */
    virtual void Update();    /* 0x801df3cc */
    virtual void AnimEnded();    /* 0x801df990 */
    virtual ~Activity_803316D4();
};
extern "C" void PowerMeter_unlock(PowerState *);
Activity_803316D4::~Activity_803316D4() {
    owner->health.attack_state = 0;
    owner->flags5d0.b4 = 0;
    PowerMeter_unlock(owner->power);
}
