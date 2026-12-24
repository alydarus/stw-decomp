/* 800a0dc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_DropFriendlyTargets */
/* Every character in the eight attack slots of this Health: resets the module when its target is not in the hostile groups
 * (8038ca98) of the owner. Names from character_generated.h; combat manager +0x104 navigator. */
#include "match/ctx.h"

typedef struct Module { char p0[0x24]; struct Character *owner; char p28[4]; struct Character *target; } Module;
typedef struct CombatManager { u8 active; char p1[0x103]; Module *navigator; } CombatManager;
typedef struct Character {
    char p0[0x232];
    u8 alliance_group;
    char p233[0x43c - 0x233];
    struct Character *next;
    char p440[0x548 - 0x440];
    CombatManager *combat_mgr;
} Character;
typedef struct Slot { Character *first; char p4[0x10]; } Slot;
typedef struct Health { char p0[0x64]; Slot slot[8]; } Health;    /* 8009f258 */
extern unsigned D_8038ca98[];
void fn_8012aa80(Module *, int, int, int);

/* same helper as ally() in 8012bb0c: the group arrives as int and is used as a byte */
static inline unsigned IsHostile(int group, int other) { return (1 << other) & D_8038ca98[(u8)group]; }

void Tactics_DropFriendlyTargets(Health *health) {
    int i;
    for (i = 0; i < 8; i++) {
        Character *c = health->slot[i].first;
        for (; c != 0; c = c->next) {
            CombatManager *mgr = c->combat_mgr;
            if (mgr->active) {
                Module *module = mgr->navigator;
                if (module->target) {
                    Character *owner = module->owner;
                    Character *target = module->target;
                    if (!IsHostile(owner->alliance_group, target->alliance_group)) fn_8012aa80(module, 0, 1, 0);
                }
            }
        }
    }
}
