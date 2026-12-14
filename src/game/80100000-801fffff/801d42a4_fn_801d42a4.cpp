/* fn_801d42a4 @ 801d42a4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. On the owner's link table (+0x304, count +0x308) it records at +0x50 the target of the
 * first link that has the byte at +0x1e set and a target at +0; then every link with +0x1e clear and a listener is
 * notified with that target and the time at +0x4c when it is positive, or with no time.
 * - Only caller 801d428c (owner in r3), after the same table walk on +0x1c/+0x1e.
 * - The listener call is slot +8 (the first) with (target, float *, float), as in fn_801d4034 of this unit, which
 *   calls it with 0, 0, 0.0f. Here 801d433c/40 pass the target in r4 and the owner's +0x4c address in r5; the 0.0f of
 *   the test stays in f1 for both calls, so the weight is that literal.
 * - .sdata2 (checked by hand): 0.0f at r2-0x4cb8. */
#include "match/ctx.h"

struct Target;
struct Listener {
    virtual void notify(Target *target, f32 *time, f32 weight);
};
struct Link {
    Target *x0;
    Target *target;
    Listener *listener;
    char padc[0x1e - 0xc];
    u8 x1e;
};
struct Host_801d42a4 {
    char pad0[0x4c];
    f32 x4c;
    Target *x50;
    char pad54[0x304 - 0x54];
    Link **links;
    u32 nlinks;
};

extern "C" void fn_801d42a4(Host_801d42a4 *h)
{
    u32 i;
    for (i = 0; i < h->nlinks; i++) {
        Link *l = h->links[i];
        if (l->x1e && l->x0) {
            h->x50 = l->x0;
            break;
        }
    }
    for (i = 0; i < h->nlinks; i++) {
        Link *l = h->links[i];
        if (!l->x1e && l->listener) {
            if (h->x4c > 0.0f) {
                l->listener->notify(h->x50, &h->x4c, 0.0f);
            } else {
                l->listener->notify(h->x50, 0, 0.0f);
            }
        }
    }
}
