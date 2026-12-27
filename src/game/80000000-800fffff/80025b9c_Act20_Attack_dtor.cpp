/* 80025b9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Act20_AttackFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Health.attack_state (+0x310 +0x38), Character.flags5d0 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x348 - 0x0];
    int attack_state;
    char p34c[0x5d0 - 0x34c];
    Bits flags5d0;
};
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
/* vtable 80311b84, destructor 80025c84 */
struct AttackBase : Activity {
    virtual ~AttackBase();
};
/* vtable 80311b98 */
struct Act20_Attack : AttackBase {
    virtual ~Act20_Attack();
    virtual void Update();
    virtual void AnimEnded();
};
Act20_Attack::~Act20_Attack() {
    owner->attack_state = 0;
    owner->flags5d0.b4 = 0;
    owner->flags5d0.b3 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, attack_state, Shared_Character, health.attack_state) && AT(Character, flags5d0, Shared_Character, flags5d0));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
