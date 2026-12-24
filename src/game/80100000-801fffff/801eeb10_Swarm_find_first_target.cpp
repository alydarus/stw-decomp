/* Swarm_find_first_target @ 801eeb10  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e5bd8 uses TargetList.target at +0x570 and count at +0x580. GC 801eeb50 shifts by team without a range check. */
/* The same int-to-byte alliance helper is recorded for 80035d04. GC 801eeb48..58 tests the target-team word against the owner-team bit; 801eeb78..a8 rejects the set flags, as in Xbox 101b49..7f. */
/* Returns the first live, targetable entity of the owner's list that the alliance table lets `me` attack.
 * Xbox pair 0x101b20 (called from 0x102650, pair of Swarm_update): count loaded once, result cleared first, s8 counter,
 * alliance word table indexed by the entity's team byte, then four flag bits (Xbox masks 0x10/+0x213, 3/+0x20c,
 * 2/+0x20b = GC MSB-first bitfields at +0x23b, +0x234 (two), +0x233). The 0x3fc mask on the team index (rlwinm, not
 * slwi) needs the int parameter narrowed to u8 inside the helper; the DOL reloads the element through the accessor
 * (lwzx reused, no extra extsb at the loop top), hence get(i) at each use. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;

struct T {
    char vtbl[0x232];
    u8 team;
    u8 b233_0 : 1;
    u8 dead : 1;
    u8 b233_2 : 6;
    u8 b234_0 : 1;
    u8 b234_1 : 1;
    u8 b234_2 : 6;
    char flags235[6];
    u8 b23b_0 : 4;
    u8 untargetable : 1;
    u8 b23b_5 : 3;
};

struct P {
    char vtbl[0x570];
    T **target;
    char room[0xc];
    int count;
    T *get(int i) { return target[i]; }
};

extern u32 D_8038ca98[];

static inline bool attack_mask(int a, int b) { return D_8038ca98[(u8)a] & (1u << b); }

static inline bool targetable(T *me, T *e)
{
    if (!attack_mask(e->team, me->team))
        return false;
    if (e->untargetable)
        return false;
    if (e->b234_1)
        return false;
    if (e->b234_0)
        return false;
    if (e->dead)
        return false;
    return true;
}

extern "C" T *Swarm_find_first_target(void *o, P *p, T *me)
{
    T *r = 0;
    for (s8 i = 0; i < p->count; i++) {
        if (p->get(i) && targetable(me, p->get(i))) {
            r = p->get(i);
            break;
        }
    }
    return r;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(T, AT(T, vtbl, Shared_Character, vtbl) && AT(T, team, Shared_Character, alliance_group) && AFTER(T, team, Shared_Character, flags233) &&
    AT(T, flags235, Shared_Character, flags235) && AFTER(T, flags235, Shared_Character, flags23b));
SAME_LAYOUT(P, AT(P, vtbl, Shared_Character, vtbl) && AT(P, target, Shared_Character, nearby.items) && AT(P, room, Shared_Character, nearby.room) &&
    AT(P, count, Shared_Character, nearby_count));
