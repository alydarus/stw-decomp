/* 80022bbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8ActivityFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* Character+0x30c is the activity state byte state30c in include/character_generated.h. */
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Character {
    char p0[0x30c - 0x0];
    u8 state30c;
};
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
/* vtable 80311958 */
Activity::~Activity() {
    if (owner)
        owner->state30c = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, state30c, Shared_Character, state30c));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
