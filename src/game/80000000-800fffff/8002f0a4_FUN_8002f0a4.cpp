/* 8002f0a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002f0a4 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order_80314324;
struct Character {
    char p0[0x239 - 0x0];
    Bits x239;
    char p23a[0x53c - 0x23a];
    Order_80314324 *order;
    char p540[0x554 - 0x540];
    int x554;
};
/* vtable 80314324 */
struct Order_80314324 {
    char p0[0x1c - 0x0];
    Bits x1c;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 x50;
};
extern "C" {
void fn_800440ec(Character *, int, int);
void fn_800666ac(Order_80314324 *);
}
/* the order ends: its owner goes on to the next one. Finish() in exact 8002f450 is the same code inlined */
extern "C" void fn_8002f0a4(Order_80314324 *o) {
    o->x1c.b6 = 0;
    Character *c = o->owner;
    if (o->x50) c->x239.b4 = 1;
    fn_800666ac(o);
    if (!o->x1c.b6 && c->order == o) fn_800440ec(c, c->x554, 1);
}
