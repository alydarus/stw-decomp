/* Actaa_RideLadon_dtor @ 801ed214  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801eca54 installs 80331854 and sets the corresponding owner flags.
   801eca54 saves Health.mode (health_generated.h) and flags239.b0 at +0x3c and +0x40. */
#include "match/ctx.h"

struct Bits {
    u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1;
};

struct Character {
    char p0[0x233];
    struct Bits flags233, flags234;
    char p235;
    struct Bits flags236;
    char p237[2];
    struct Bits flags239;
    char p23a[0x34c - 0x23a];
    int mode;
};

struct Activity {
    struct Bits flags;
    char p1[3];
    struct Character *owner;
    int id;
    char *vtbl;
    char p10[0x3c - 0x10];
    int savedMode;
    u8 savedFlag239;
};

extern char D_80331854[];
void __dt__8ActivityFv(struct Activity *, int);

struct Activity *Actaa_RideLadon_dtor(struct Activity *activity) {
    if (activity) {
        activity->vtbl = D_80331854;
        activity->flags.b2 = 1;
        activity->flags.b1 = 1;
        activity->owner->flags236.b5 = 0;
        activity->owner->flags234.b0 = 0;
        activity->owner->flags239.b5 = 0;
        activity->owner->flags239.b0 = activity->savedFlag239;
        activity->owner->mode = activity->savedMode;
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
