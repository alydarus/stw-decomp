/* 80033760 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Ignite_ResetState */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct Character;
/* vtable 803134e0 */
struct Order_803134e0 {
    int x0;
    u16 x4;
    char p6[0x20 - 0x6];
    Character *owner;
    char p24[0x6c - 0x24];
    u8 started;
};
extern "C" void Order_Ignite_ResetState(Order_803134e0 *o) {
    o->started = 0;
    o->owner = 0;
    o->x4 = 0;
}
