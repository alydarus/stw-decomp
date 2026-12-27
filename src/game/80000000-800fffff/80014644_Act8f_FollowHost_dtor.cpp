/* 80014644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Act8f_FollowHostFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* Character+0x233 through +0x236 are the four flag bytes in include/character_generated.h. */
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
    Bits flags233;
    Bits flags234;
    u8 flags235;
    Bits flags236;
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
/* vtable 80311768 */
struct Act8f_FollowHost : Activity {
    virtual ~Act8f_FollowHost();
    virtual void Update();
    virtual void AnimEnded();
};
Act8f_FollowHost::~Act8f_FollowHost() {
    owner->flags236.b2 = 0;
    owner->flags234.b7 = 0;
    Character *c = owner;
    c->flags233.b1 = 1;
    c->flags233.b0 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, flags233, Shared_Character, flags233) && AT(Character, flags234, Shared_Character, flags234) && AT(Character, flags235, Shared_Character, flags235) &&
    AT(Character, flags236, Shared_Character, flags236));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
