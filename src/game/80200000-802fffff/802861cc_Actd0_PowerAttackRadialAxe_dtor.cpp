/* Actd0_PowerAttackRadialAxe_dtor @ 802861cc  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Destructor body of an activity (vtable 8033fa84): clears the owner's invulnerable bit, calls 801edb64 on the owner's
   power state and 800df73c on the object at 8038d9e0, clears bit 0x04 of the owner's flags236, then the Activity
   destructor 80022bbc. */
/* Class table 8033fa84: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" {
/* Owner fields as named in include/include/character_generated.h: power 0xc0, flags236, flags5d0 (bit 0x10 = invulnerable). */
typedef struct PowerState PowerState;
extern char D_8038D9E0[];
void PowerState_end_power_attack(PowerState *);
void SceneLighting_RestoreColour(char *);
}
struct Actd0_PowerAttackRadialAxe : Activity {
    virtual ~Actd0_PowerAttackRadialAxe();
    virtual void Update();       /* 80285af4 */
    virtual void AnimEnded();    /* 802860cc */
};
Actd0_PowerAttackRadialAxe::~Actd0_PowerAttackRadialAxe() {
    owner->flags5d0.b3 = 0;
    PowerState_end_power_attack(owner->power);
    SceneLighting_RestoreColour(D_8038D9E0);
    owner->flags236.b5 = 0;
}
