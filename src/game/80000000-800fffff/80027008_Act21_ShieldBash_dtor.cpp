/* 80027008 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Act21_ShieldBashFv */
/* Field names: character_generated.h; attack_target (80022df4 sets it when an attack starts). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0xbc - 0x0];
    Bits *flags;
    char pc0[0xc4 - 0xc0];
    int character;
    char pc8[0x1b0 - 0xc8];
    Bits anim_flags;
    char p1b1[0x235 - 0x1b1];
    Bits flags235;
    Bits flags236;
    char p237[0x348 - 0x237];
    int attack_state;
    char p34c[0x5b4 - 0x34c];
    int attack_target;
    char p5b8[0x5d0 - 0x5b8];
    Bits flags5d0;
    Bits flags5d1;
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
extern char D_803c6124[];
extern "C" {
void WeaponTrails_Stop(void *, Character *);
void WeaponTrails_StopTemporary(void *, Character *);
}
/* vtable 80311bc0 */
struct CombatActivity : Activity {
    virtual ~CombatActivity();
};
inline CombatActivity::~CombatActivity() {
    Character *c = owner;
    c->flags5d1.b6 = 0;
    if (c->flags5d1.b7) {
        if (c->character != 0) WeaponTrails_StopTemporary(D_803c6124, c);
        else WeaponTrails_Stop(D_803c6124, c);
    }
    owner->attack_target = 0;
    owner->flags235.b3 = 0;
    owner->anim_flags.b6 = 0;
    if (owner->character == 0) {
        owner->flags236.b5 = 1;
        owner->flags->b3 = 0;
        owner->flags->b1 = 0;
    } else {
        owner->flags236.b2 = 0;
    }
}
/* vtable 80311b70 */
struct Act21_ShieldBash : CombatActivity {
    virtual ~Act21_ShieldBash();
    virtual void Update();
    virtual void AnimEnded();
};
Act21_ShieldBash::~Act21_ShieldBash() {
    owner->attack_state = 0;
    owner->flags5d0.b6 = 0;
    owner->flags5d0.b4 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, flags, Shared_Character, progress) && AT(Character, character, Shared_Character, char_type) && AT(Character, anim_flags, Shared_Character, anim.flags) &&
    AT(Character, flags235, Shared_Character, flags235) && AT(Character, flags236, Shared_Character, flags236) && AT(Character, attack_state, Shared_Character, health.attack_state) &&
    AT(Character, attack_target, Shared_Character, attack_target) && AT(Character, flags5d0, Shared_Character, flags5d0) && AT(Character, flags5d1, Shared_Character, flags5d1));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
