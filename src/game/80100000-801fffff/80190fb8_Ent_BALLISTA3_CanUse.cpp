/* Ent_BALLISTA3_CanUse @ 80190fb8  EXACT GC/2.7 (0/50) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra; Xbox pair 0x118240); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8018f428/8018f598 own the child at +0x194. 801910e0 sets its occupant at +0x20, 80190fb8 checks it. 801912f0 tests hidden.
   AI-generated. True when the slot is free (or already p's), the owner check passes, the 0x1b1 flag is clear and
   p accepts. The Xbox folds the flags into a test chain; the GC build keeps them, so they are written as flags.
   - Grey, inline body: the DOL makes one zero (li r30,0) and copies it to two flags and to ok's false (mr);
     literal zeros in the function body give separate li. Same shape as 801b88b0, 8008c5e8 and 8021320c.
   - Grey, bool return: the DOL returns the flag register directly (mr r3,r30); a u8 return adds clrlwi.
   - Grey, locals declared first and assigned after: the colours are ready r29, res r30, idle r31 while the zero
     is made in res's register and copied to idle then ready (assignment order res, idle, ready).
   - Entity_is_enabled_with_parents: catalogue symbol all_flag is shared by two rows, so it is called by address. */
#include "match/ctx.h"

struct Slot { char p0[0x20]; void *occupant; };
struct O;
extern "C" {
u8 Entity_is_enabled_with_parents(O *o);
u8 Ent_BALLISTA3_IsAtUsePoint(O *o, void *p);
}

struct O {
    char p0[0x194];
    Slot *child;
    char p198[0x1b1 - 0x198];
    u8 hidden;
};

static inline bool can_take(O *o, void *p)
{
    bool ready, res, idle, ok;
    res = false;
    idle = false;
    ready = false;
    ok = true;
    if (o->child->occupant && o->child->occupant != p) ok = false;
    if (ok && Entity_is_enabled_with_parents(o)) ready = true;
    if (ready && !o->hidden) idle = true;
    if (idle) {
        bool acc = false;
        if (p && Ent_BALLISTA3_IsAtUsePoint(o, p)) acc = true;
        if (acc) res = true;
    }
    return res;
}

extern "C" bool CanUse__13Ent_BALLISTA3FPv(O *o, void *p) { return can_take(o, p); }
