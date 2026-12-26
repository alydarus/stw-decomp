/* 801d98d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnEnter__14Order_ReactionFP15EntityInterface */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned short u16;
struct EntityInterface;
struct CombatManager;
extern "C" void CombatManager_SetTarget(CombatManager *, int id, int, int);
struct Order_Reaction {    /* vtable 0x803311FC */
    char p0[0x20];
    Character *owner;
    char p24[0x34];
    int state;
    int x5c;
    Character *target;
    void AimAtTarget();    /* 0x801d9564 */
    void OnEnter(EntityInterface *);           /* table slot */
};
inline void Order_Reaction::AimAtTarget() {
    if (target) {
        switch (state) {
        case 0:
            CombatManager_SetTarget(owner->combat_mgr, target->uid, 0, 0);
            break;
        case 3:
            CombatManager_SetTarget(owner->combat_mgr, target->uid, 0, 0);
            break;
        case 1:
        case 4:
        case 5:
            CombatManager_SetTarget(owner->combat_mgr, target->uid, 1, 0);
            break;
        }
    }
}
void Order_Reaction::OnEnter(EntityInterface *) {
    if (target) AimAtTarget();
}
