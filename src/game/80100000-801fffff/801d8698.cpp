/* 801d8698 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d8698; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801dfcc8 uses the same navigator (+0x104), target (+0x2c), handle flag
 * (+0x3c, 0x08) and handle (+0x98, checked against uid at 80125bb8..c0). GC 801d87f4
 * queues the combat manager. See character_generated.h for combat_mgr at +0x548.
 * GC 801d86e8 and 801d8748 load slot +0xb0 (s42). GC 801d8a18 checks the state
 * at +0x78. GC 801d870c calls near2_801d878c.
 * GC 801d86e4..f0 and 801d8744..50 dispatch through the lookup result without a null check. */
#include "match/ctx.h"

#include "match/N1/vt.h"

struct Navigator {
    char p0[0x2c];
    void *target;
    char p30[0x3c - 0x30];
    u8 : 4, by_handle : 1, : 3;
    char p3d[0x98 - 0x3d];
    u32 handle;
};

struct CombatManager {
    u8 queued;
    CombatManager *next;
    char p8[0x104 - 8];
    Navigator *navigator;
};

extern "C" char D_8035b330[];
extern "C" VO *fn_8006a218(void *, u32);

static inline void *get_target(Navigator *nav)
{
    if (nav->by_handle) {
        if (nav->handle) {
            return fn_8006a218(D_8035b330, nav->handle)->s42();
        }
        return 0;
    }
    return nav->target;
}

struct Character {
    char p0[0x548];
    CombatManager *combat_mgr;
};

struct Order {
    char p0[0x20];
    Character *owner;
    char p24[0x6c - 0x24];
    void *target;
    char p70[8];
    int state;
};

extern "C" void near2_801d878c(Order *, void *);
extern "C" void fn_801d87f4(Order *, CombatManager *);
extern "C" void fn_801d8854(Order *, void *);

extern "C" void fn_801d8698(Order *order)
{
    order->state = 1;
    CombatManager *manager = order->owner->combat_mgr;
    near2_801d878c(order, get_target(manager->navigator));
    fn_801d87f4(order, manager);
    void *target = get_target(manager->navigator);
    fn_801d8854(order, target);
    order->target = target;
}
