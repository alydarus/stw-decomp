/* NullActivity_dtor @ 80022db8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80311974. Its address is taken at 0x80022d70, in __sinit_b_80022be8_cpp. */
#include "match/ctx.h"

struct Character {
    char p0[0x30c];
    u8 state30c;
};
/* class table 0x80311958 */
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity() {
        if (owner) owner->state30c = 0;
    }
    void operator delete(void *) {}    /* activities live inside the character: nothing is freed */
};
struct NullActivity : Activity {
    virtual ~NullActivity();
    virtual void v1();    /* 0x80022db0, empty */
    virtual void v2();    /* 0x80022db4, empty */
};
NullActivity::~NullActivity() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, state30c, Shared_Character, state30c));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags.all) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
