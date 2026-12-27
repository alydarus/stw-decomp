/* 800a0130 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_RefreshAllGroups */
//CPP
#include "match/ctx.h"

// Goes over the owner's eight slots, refreshes each and keeps the found target with the highest dist_sq.
// The slot work is written as a helper: the DOL numbers its locals (found, old) apart from the loop's own (r30/r29 against r26/r25).
struct Character {
    char p[0x320];
    f32 dist_sq;
    char p324[0x445 - 0x324];
    u8 state;
    char p446[0x548 - 0x446];
    void *id;
};
struct AttackGroup {
    Character *character;
    char p4[0xf];
    u8 b80 : 1, b40 : 1;
};
template <class T, int N> struct Arr {
    T s[N];
    T &operator[](int i) { return s[i]; }
};
struct Owner {
    char p0[4];
    void *owner;
    char p8[0x44 - 8];
    u8 next_group;
    char p45[0x64 - 0x45];
    Arr<AttackGroup, 8> slot;
    char p104[0x120 - 0x104];
    u8 c80 : 1, c40 : 1;
    char p121[7];
    Character *farthest_attacker;
};
extern "C" Character *Group_Refresh(AttackGroup *, u8 i, int);
extern "C" void Tactics_UnflagGroup(Owner *, s8 i);
extern "C" void Tactics_FlagGroup(Owner *, s8 i, Character *);
extern "C" void CombatManager_LeaveMelee(void *, void *, int);

inline Character *RefreshSlot(Owner *o, s8 i)
{
    Character *old = o->slot[i].character;
    Character *found = Group_Refresh(&o->slot[i], i, 1);
    if (old != 0 && o->slot[i].character != old) Tactics_UnflagGroup(o, i);
    Character *now = o->slot[i].character;
    if (now != 0) {
        if (!o->slot[i].b80 && now->state == 1) Tactics_FlagGroup(o, i, now);
        else if (o->slot[i].b80 && now->state != 1) Tactics_UnflagGroup(o, i);
    }
    return found;
}

extern "C" void Tactics_RefreshAllGroups(Owner *o)
{
    Character *best = 0;
    for (s8 i = 0; i < 8; i++) {
        Character *found = RefreshSlot(o, i);
        if (found != 0 && (best == 0 || found->dist_sq > best->dist_sq)) best = found;
    }
    if (best != 0) {
        if (o->c40) CombatManager_LeaveMelee(best->id, o->owner, 1);
        else o->farthest_attacker = best;
    }
    o->next_group = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, dist_sq, Shared_Character, health.dist_sq) && AT(Character, state, Shared_Character, health.slot) && AT(Character, id, Shared_Character, combat_mgr));
SAME_LAYOUT(AttackGroup, AT(AttackGroup, character, Shared_AttackGroup, leader) && AFTER(AttackGroup, p4, Shared_AttackGroup, flags) && sizeof(AttackGroup) == sizeof(Shared_AttackGroup));
SAME_LAYOUT(Owner, AT(Owner, owner, Shared_Health, owner) && AT(Owner, next_group, Shared_Health, next_group) && AT(Owner, slot, Shared_Health, groups) &&
    AFTER(Owner, p104, Shared_Health, flags120) && AT(Owner, farthest_attacker, Shared_Health, farthest_attacker));
