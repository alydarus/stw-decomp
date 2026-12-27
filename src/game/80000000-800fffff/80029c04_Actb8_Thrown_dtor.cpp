/* 80029c04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Actb8_ThrownFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Character.flags233, Character.flags234, Character.flags236, Character.flags5d0 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233 - 0x0];
    Bits flags233;
    Bits flags234;
    char p235[0x236 - 0x235];
    Bits flags236;
    char p237[0x5d0 - 0x237];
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
/* vtable 80311b48 */
struct Actb8_Thrown : Activity {
    virtual ~Actb8_Thrown();
    virtual void Update();
    virtual void AnimEnded();
};
Actb8_Thrown::~Actb8_Thrown() {
    owner->flags233.b1 = 1;
    owner->flags233.b0 = 0;
    owner->flags236.b5 = 1;
    owner->flags5d0.b4 = 0;
    owner->flags234.b7 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, flags233, Shared_Character, flags233) && AT(Character, flags234, Shared_Character, flags234) && AT(Character, flags236, Shared_Character, flags236) &&
    AT(Character, flags5d0, Shared_Character, flags5d0));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
