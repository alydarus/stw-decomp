/* 8005c7bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_WakeCorpsesOnPlatform */
/* Field names: flags233, order_next (character_generated.h); first_corpse (8005bf10 / 8005c168); next_corpse
   (8005c9d0). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
struct Order;
struct Pool { char p0[POOL_AT(0x4c4)]; Character *first_corpse; };
extern "C" void Order_Death_RequestGibs(Order *);
extern "C" void ActiveCharacters_WakeCorpsesOnPlatform(Pool *o, int id) {
    Character *next;
    for (Character *c = o->first_corpse; c; c = next) {
        next = c->next_corpse;
        if (c->flags233.b3 && id == c->platform) Order_Death_RequestGibs(c->order_next);
    }
}
