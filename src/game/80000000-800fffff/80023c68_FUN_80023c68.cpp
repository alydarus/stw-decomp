/* 80023c68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80023c68 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x235 - 0x0];
    Bits x235;
    char p236[0x310 - 0x236];
    char health[0x38];
    int x348;
};
struct Reaction {
    u16 x0_10 : 6, state : 4, x0_0 : 6;
    char p2[0x4 - 0x2];
    Character *owner;
};
extern "C" void fn_800a03f4(void *);
extern "C" void fn_80023c68(Reaction *r) {
    r->state = 5;
    r->owner->x235.b3 = 0;
    fn_800a03f4(r->owner->health);
    r->owner->x348 = 0;
}
