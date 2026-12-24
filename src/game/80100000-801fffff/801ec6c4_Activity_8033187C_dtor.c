/* Activity_8033187C_dtor @ 801ec6c4  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801ec4f4 installs 8033187c and sets the corresponding owner flags. */
#include "match/ctx.h"

struct Bits {
    u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1;
};

struct Character {
    char p0[0x233];
    struct Bits flags233, flags234;
    char p235;
    struct Bits flags236;
};

struct Activity {
    struct Bits flags;
    char p1[3];
    struct Character *owner;
    int id;
    char *vtbl;
};

extern char D_8033187C[];
void __dt__8ActivityFv(struct Activity *, int);

struct Activity *Activity_8033187C_dtor(struct Activity *activity) {
    if (activity) {
        activity->vtbl = D_8033187C;
        activity->flags.b2 = 1;
        activity->flags.b1 = 1;
        activity->owner->flags236.b5 = 0;
        activity->owner->flags236.b6 = 0;
        activity->owner->flags234.b0 = 0;
        activity->owner->flags233.b7 = 1;
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
