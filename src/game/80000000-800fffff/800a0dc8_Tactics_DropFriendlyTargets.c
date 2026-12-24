/* 800a0dc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_DropFriendlyTargets */
/* Every character in the eight attack slots of this Health: resets the module when its target is not in the hostile groups
 * (8038ca98) of the owner. Names from character_generated.h; combat manager +0x104 navigator. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct TargetModule { char p0[0x24]; struct Character *owner; char p28[4]; struct Character *target; } TargetModule;
extern unsigned D_8038ca98[];
void TargetModule_request_target(TargetModule *, int, int, int);

/* same helper as ally() in 8012bb0c: the group arrives as int and is used as a byte */
static inline unsigned IsHostile(int group, int other) { return (1 << other) & D_8038ca98[(u8)group]; }

void Tactics_DropFriendlyTargets(Health *health) {
    int i;
    for (i = 0; i < 8; i++) {
        Character *c = health->groups[i].leader;
        for (; c != 0; c = c->health.group_next) {
            CombatManager *mgr = c->combat_mgr;
            if (mgr->active) {
                TargetModule *module = mgr->navigator;
                if (module->target) {
                    Character *owner = module->owner;
                    Character *target = module->target;
                    if (!IsHostile(owner->alliance_group, target->alliance_group)) TargetModule_request_target(module, 0, 1, 0);
                }
            }
        }
    }
}
