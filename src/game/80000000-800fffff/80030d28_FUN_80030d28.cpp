/* 80030d28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80030d28 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Character {
    char p0[0x2d8];
    int x2d8;
    int x2dc;
};
/* vtable 80313b5c */
struct Order_80313b5c {
    char p0[0x20];
    Character *owner;
    char p24[0xb4 - 0x24];
    int state;
};
/* same block in exact 80035510 */
static inline void SetIdle(Character *c) {
    c->x2d8 = 211;
    c->x2dc = 0;
}
extern "C" void fn_80030d28(Order_80313b5c *o) {
    o->state = 0;
    SetIdle(o->owner);
}
