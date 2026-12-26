/* 80033a1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ResetState__10Order_KickFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct Character;
/* vtable 80313394 */
struct Order_80313394 {
    int x0;
    u16 x4;
    char p6[0x20 - 0x6];
    Character *owner;
    char p24[0x70 - 0x24];
    u8 started;
};
extern "C" void ResetState__10Order_KickFv(Order_80313394 *o) {
    o->started = 0;
    o->owner = 0;
    o->x4 = 0;
}
