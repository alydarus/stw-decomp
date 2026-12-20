/* 8023fa14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Wait__5ChaseFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x24c];
    Bits x24c;
    char p24d[0x254 - 0x24d];
    int activity;
    bool IsMoving() {       /* as in 8018dc54 */
        bool moving = true;
        if (!x24c.b5) {
            if (!x24c.b6) moving = false;
        }
        return moving;
    }
};
struct Brain { char p0[0xfc]; Character *owner; };
struct Clock { f32 now, step, x8; };
extern "C" Clock D_80360434;
extern "C" f32 sda13_m7c24;
struct Chase {
    char p0[0x28];
    Brain *brain;
    Character *target;
    char p30[0x120 - 0x30];
    f32 until;
    int x124;
    int state;
    u8 tries;
    void Wait();
};
void Chase::Wait() {
    if (target->activity == 26 && !brain->owner->IsMoving()) return;
    tries++;
    until = sda13_m7c24 + D_80360434.now;
    state = 5;
}
