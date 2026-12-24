/* 801d9610 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_803311FC_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801dfcc8 uses the same navigator (+0x104), target (+0x2c), handle flag
 * (+0x3c, 0x08) and handle (+0x98, checked against uid at 80125bb8..c0). GC 801d87f4
 * queues the combat manager. See character_generated.h for combat_mgr at +0x548.
 * GC 801d974c loads slot +0xb0. GC 801d90c4 sets the reaction mode, target and timer.
 * GC 801d9654 and 801d9664 branch on the same bit. DOL 8047d6e4 = 0.0, 8047d6e0 = 2.5.
 * GC 801d9688/9718/97a8/9838 call T::f (801d9850). GC 801d9818 calls fn_80206100.
 * GC 801d9748..54 dispatch through the lookup result without a null check. */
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
extern "C" VO *EntityManager_get_entity_mapped(void *, u32);

static inline void *get_target(Navigator *nav)
{
    if (nav->by_handle) {
        if (nav->handle) {
            return EntityManager_get_entity_mapped(D_8035b330, nav->handle)->s42();
        }
        return 0;
    }
    return nav->target;
}

struct Bits {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0x24c - 0xc8];
    Bits activity;
    char p24d[0x30c - 0x24d];
    Bits state30c;
    char p30d[0x548 - 0x30d];
    CombatManager *combat_mgr;
};

struct Reaction {
    char p0[0x20];
    Character *owner;
    char p24[0x54 - 0x24];
    int mode;
    char p58[8];
    Character *target;
    f32 timer;
};

extern "C" {
extern f32 D_80360434[];
extern CombatManager *sda_m6c50;
extern int D_80479650;
void CombatManager_SetTarget(CombatManager *, int, int, int);
void Activities_StartCombatReady(Bits *);
f32 Rng_float(int *);
void resume_previous__14Order_803311FCFv(Reaction *);
}

static inline void push(CombatManager *manager)
{
    if (!manager->queued) {
        manager->next = sda_m6c50;
        sda_m6c50 = manager;
    }
    manager->queued = 1;
}

extern "C" void Order_803311FC_Think(Reaction *reaction)
{
    switch (reaction->mode) {
    case 7:
    case 9: {
        u8 bash = reaction->owner->state30c.b10;
        if (bash) {
            reaction->timer = 0.0f;
        } else if (!bash) {
            if (reaction->timer <= 0.0f) {
                reaction->target = 0;
                resume_previous__14Order_803311FCFv(reaction);
                break;
            }
            reaction->timer -= D_80360434[1];
        }
        push(reaction->owner->combat_mgr);
        break;
    }
    case 3:
    case 6: {
        CombatManager *manager = reaction->owner->combat_mgr;
        if (!reaction->target || reaction->timer <= 0.0f) {
            CombatManager_SetTarget(manager, 0, 1, 0);
            reaction->target = 0;
            resume_previous__14Order_803311FCFv(reaction);
            break;
        }
        if (!get_target(manager->navigator)) {
            Character *owner = reaction->owner;
            Bits *flags = &owner->activity;
            if ((flags->b20 || flags->b40) && owner->char_type != 0x1f) {
                Activities_StartCombatReady(flags);
            }
            reaction->target = 0;
            resume_previous__14Order_803311FCFv(reaction);
            break;
        }
        push(manager);
        if (reaction->mode == 6) {
            reaction->timer -= D_80360434[1];
            if (reaction->owner->state30c.b80 || reaction->owner->state30c.b20 ||
                reaction->owner->state30c.b10) {
                f32 r = Rng_float(&D_80479650);
                reaction->timer = 2.5f * r + 2.5f;
            }
        }
        break;
    }
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 8:
    default:
        reaction->target = 0;
        resume_previous__14Order_803311FCFv(reaction);
        break;
    }
}
