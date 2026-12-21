/* ctor_gen2_80287138 @ 80287138  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * gc_types.h gives Activity.owner and vtbl. Character.power (+0xc0) and flag bytes follow w6_types.h. GC 802871e0 sets bit 0x10 at +0x5d0. */
#include "match/ctx.h"
#include "include/gc_types.h"

struct Character {
    u8 pad0[0xc0];
    struct PowerState *power;
    u8 padc4[0x236 - 0xc4];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1;
    u8 pad237[0x5d0 - 0x237];
    u8 c0 : 1, c1 : 1, c2 : 1, invulnerable : 1;
};

extern char D_8033FA5C[];
extern char D_8033FAD4[];
extern char D_8038D9E0[];
void fn_800df73c(void *);
void fn_801edb64(struct PowerState *);
void fn_80023018(Activity *, int);

Activity *fn_80287138(Activity *activity)
{
    if (activity) {
        activity->vtbl = D_8033FA5C;
        activity->owner->invulnerable = 0;
        fn_801edb64(activity->owner->power);
        fn_800df73c(D_8038D9E0);
        activity->owner->b5 = 0;
        fn_801edb64(activity->owner->power);
        if (activity) {
            activity->vtbl = D_8033FAD4;
            fn_80023018(activity, 0);
        }
    }
    return activity;
}
