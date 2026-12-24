/* 800e7c18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetBattleMode__20CombatManagerMethodsFii */
//CPP
#include "match/ctx.h"
#include "include/shared/combat_manager.h"

typedef signed char s8;
typedef unsigned char u8;
struct CombatModule { virtual void s0(); virtual void s1(); };
/* functions of this file on the shared CombatManager */
struct CombatManagerMethods : CombatManager {
    void SetBattleMode(int a, int b);
};
void CombatManagerMethods::SetBattleMode(int a, int b) {
    u8 same = 0;
    s8 i;
    if (battle_mode_a == a) {
        if (battle_mode_b == b) same = 1;
    }
    if (same) return;
    battle_mode_a = a;
    battle_mode_b = b;
    ((CombatModule *)steering)->s1();
    ((CombatModule *)navigator)->s1();
    for (i = 0; i < 7; i++) {
        CombatModule *y = modules[i];
        if (y) y->s1();
    }
}
