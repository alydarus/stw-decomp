/* 8023fa14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WaitForChargeEnd__15MinotaurSpecialFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    bool IsMoving() {       /* as in 8018dc54 */
        bool moving = true;
        if (!activity.data.flags.half.f2) {
            if (!activity.data.flags.half.f1) moving = false;
        }
        return moving;
    }
};
struct Brain { char p0[0xfc]; Character *owner; };
struct Clock { f32 now, step, x8; };
extern "C" Clock D_80360434;
extern "C" { f32 sda13_m7c24 = 1e+01f; }
struct MinotaurSpecial {
    char p0[0x28];
    Brain *brain;
    Character *target;
    char p30[0x120 - 0x30];
    f32 until;
    int x124;
    int state;
    u8 tries;
    void WaitForChargeEnd();
};
void MinotaurSpecial::WaitForChargeEnd() {
    if (target->activity.data.id == 26 && !((CharacterFns *)brain->owner)->IsMoving()) return;
    tries++;
    until = sda13_m7c24 + D_80360434.now;
    state = 5;
}
