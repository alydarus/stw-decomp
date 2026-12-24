/* 80043c9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Freeze */
/* Field names: flags234, progress (character_generated.h); order_default, player_input (80044474). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Order;
struct Order { char p0[0xc0]; u8 locked; };
struct PlayerProgress { Bits8 x0; };
extern "C" void Character_SetOrder(Character *, Order *, u8);
extern "C" void Character_Freeze(Character *c, u8 change) {
    c->flags234.b6 = 1;
    if (change) Character_SetOrder(c, c->order_idle, 1);
    c->order_default = c->order_idle;
    if (c->input_order) {
        c->progress->x0.b0 = 0;
        c->input_order->locked = 1;
    }
}
