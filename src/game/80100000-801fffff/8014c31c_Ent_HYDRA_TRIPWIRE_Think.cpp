/* Ent_HYDRA_TRIPWIRE_Think @ 8014c31c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Xbox pair 0xe8740: when 80066998 accepts the object and its character at +0x48 is dead (flags233 0x40,
 * character_generated.h) or has flag 0x80, calls 80155e18 and clears +0x48. The Xbox tests both bits at once
 * (0xe8753 test byte [+0x20b], 3).
 * Grey-area call: the DEAD bit is read through a const predicate. Evidence: GC 0x8014c354 reloads +0x233 for the 0x80
 * bit right after the DEAD test's load at 0x8014c348; a plain bit read reuses the byte. The same reload of +0x233
 * between the two bits sits in 802025b8 (0x80202750 / 0x8020275c). */
#include "match/ctx.h"

struct Flags233_8014c31c {
    u8 x80 : 1;
    u8 dead : 1;
    u8 : 6;
};
struct Character_8014c31c {
    u8 pad0[0x233];
    Flags233_8014c31c flags233;
};
struct O_8014c31c {
    u8 pad0[0x48];
    Character_8014c31c *inside;
};

/* issue #14: only the low byte of the result is tested (GC 0x8014c334 clrlwi.; Xbox 0xe8748 test al, al after 0x115980) */
extern "C" u8 Entity_parent_allows(O_8014c31c *o);
extern "C" void *HydraHeads_Get(); /* shape as data/signatures_801.csv; the result is unused here */

static inline bool IsDead(const Character_8014c31c *c)
{
    return c->flags233.dead;
}

extern "C" void Think__18Ent_HYDRA_TRIPWIREFv(O_8014c31c *o)
{
    if (Entity_parent_allows(o) && o->inside != NULL && (IsDead(o->inside) || o->inside->flags233.x80)) {
        HydraHeads_Get();
        o->inside = NULL;
    }
}
