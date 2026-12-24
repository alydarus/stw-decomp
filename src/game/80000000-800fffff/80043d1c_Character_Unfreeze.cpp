/* 80043d1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Unfreeze */
/* Field names: flags234 (character_generated.h); order_default, player_input (80044474). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Order;
struct Order { char p0[0xc0]; u8 locked; };
extern "C" void Character_SetOrder(Character *, Order *, u8);
extern "C" void Character_Unfreeze(Character *c) {
    c->flags234.b6 = 0;
    c->order_default = c->order_default_start;
    Character_SetOrder(c, c->order_default, 1);
    if (c->input_order) c->input_order->locked = 0;
}
