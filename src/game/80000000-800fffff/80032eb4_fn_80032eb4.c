/* fn_80032eb4 @ 80032eb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031389c. */
#include "match/ctx.h"

typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct { char p0[0x24c]; Bits flags24c; char p24d[0x2d8 - 0x24d]; int x2d8, x2dc; } Character;
typedef struct { char p0[0x20]; Character *owner; char p24[0x5d - 0x24]; u8 x5d; } Order;

void fn_80032eb4(Order *o) {
    Character *c = o->owner;
    if (c) {
        c->x2d8 = 0xd3;
        c->x2dc = 0;
    }
    o->x5d = o->owner->flags24c.b5 || o->owner->flags24c.b6;
}
