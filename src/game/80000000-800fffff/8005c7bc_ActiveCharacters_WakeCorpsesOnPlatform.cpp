/* 8005c7bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_WakeCorpsesOnPlatform */
/* Field names: flags233, order_next (character_generated.h); first_corpse (8005bf10 / 8005c168); next_corpse
   (8005c9d0). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct Character { char p0[0x220]; s16 x220; char p222[0x11]; Bits flags233; char p234[0x14]; Character *next_corpse; char p24c[0x2f8]; Order *order_next; };
struct Pool { char p0[0x4c4]; Character *first_corpse; };
extern "C" void fn_80206810(Order *);
extern "C" void ActiveCharacters_WakeCorpsesOnPlatform(Pool *o, int id) {
    Character *next;
    for (Character *c = o->first_corpse; c; c = next) {
        next = c->next_corpse;
        if (c->flags233.b4 && id == c->x220) fn_80206810(c->order_next);
    }
}
