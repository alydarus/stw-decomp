/* 801d98d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnEnter__14Order_803311FCFv */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct Aim;
struct Character { char p0[0x548]; Aim *aim; };
struct Entity { int x0; u16 id, x6; };
extern "C" void CombatManager_SetTarget(Aim *, int id, int, int);
struct Order_803311FC {    /* vtable 0x803311FC */
    char p0[0x20];
    Character *owner;
    char p24[0x34];
    int state;
    int x5c;
    Entity *target;
    void AimAtTarget();    /* 0x801d9564 */
    void OnEnter();           /* table slot */
};
inline void Order_803311FC::AimAtTarget() {
    if (target) {
        switch (state) {
        case 0:
            CombatManager_SetTarget(owner->aim, target->x6, 0, 0);
            break;
        case 3:
            CombatManager_SetTarget(owner->aim, target->x6, 0, 0);
            break;
        case 1:
        case 4:
        case 5:
            CombatManager_SetTarget(owner->aim, target->x6, 1, 0);
            break;
        }
    }
}
void Order_803311FC::OnEnter() {
    if (target) AimAtTarget();
}
