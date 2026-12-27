/* Ent_KILLZONE_notify_followers @ 801d42a4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   killzone: the ET_KILLZONE object (its functions, e.g. 801d3450, 801d37fc and 801d4a80, pass it here).
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use.
 * Rewrite of a tricked match. On the owner's link table (+0x304, count +0x308) it records at +0x50 the target of the
 * first link that has the byte at +0x1e set and a target at +0; then every link with +0x1e clear and a listener is
 * notified with that target and the time at +0x4c when it is positive, or with no time.
 * - Only caller 801d428c (owner in r3), after the same table walk on +0x1c/+0x1e.
 * - The listener call is slot +8 (the first) with (target, float *, float), as in Ent_KILLZONE_remove_target of this unit, which
 *   calls it with 0, 0, 0.0f. Here 801d433c/40 pass the target in r4 and the owner's +0x4c address in r5; the 0.0f of
 *   the test stays in f1 for both calls, so the weight is that literal.
 * - .sdata2 (checked by hand): 0.0f at r2-0x4cb8. */
#include "match/ctx.h"
#include "include/shared/limits.h"

struct Target;
struct Listener {
    virtual void notify(Target *target, f32 *time, f32 weight);
};
struct KillzoneLink {
    Target *owner;
    Target *target;
    Listener *listener;
    char padc[0x1e - 0xc];
    u8 picks_target;
};
struct Ent_KILLZONE {
    char pad0[0x4c];
    f32 time_left;
    Target *link_owner;
    char pad54[KILLZONE_LINKS - 0x54];
    KillzoneLink **links;
    u32 link_count;
};

extern "C" void Ent_KILLZONE_notify_followers(Ent_KILLZONE *h)
{
    u32 i;
    for (i = 0; i < h->link_count; i++) {
        KillzoneLink *l = h->links[i];
        if (l->picks_target && l->owner) {
            h->link_owner = l->owner;
            break;
        }
    }
    for (i = 0; i < h->link_count; i++) {
        KillzoneLink *l = h->links[i];
        if (!l->picks_target && l->listener) {
            if (h->time_left > 0.0f) {
                l->listener->notify(h->link_owner, &h->time_left, 0.0f);
            } else {
                l->listener->notify(h->link_owner, 0, 0.0f);
            }
        }
    }
}
