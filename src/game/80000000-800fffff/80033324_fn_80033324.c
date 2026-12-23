/* fn_80033324 @ 80033324  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313750. */
#include "match/ctx.h"

typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct { char p0[0x23a]; Bits flags23a; char p23b[0x2d8 - 0x23b]; int x2d8, x2dc; } Character;
typedef struct {
    char p0[4];
    u16 x4, x6;
    char p8[0x18 - 8];
    int type;
    char p1c[4];
    Character *owner;
    char p24[8];
    int x2c[6];
    u16 x44[6];
    char p50[0x8c - 0x50];
    u8 x8c;
} Order;

void fn_80033324(Order *o, Order *from) {
    Character *c;
    int i;
    for (i = 0; i < 6; i++) {
        o->x2c[i] = from->x2c[i];
        o->x44[i] = from->x44[i];
    }
    if (from->type == 0xe) o->x4 = from->x4;
    else o->x4 = from->x6;
    o->owner->flags23a.b2 = 0;
    c = o->owner;
    c->x2d8 = 0xd3;
    c->x2dc = 0;
    o->x8c = 0;
}
