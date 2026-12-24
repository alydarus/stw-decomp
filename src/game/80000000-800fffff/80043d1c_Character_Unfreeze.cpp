/* 80043d1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Unfreeze */
/* Field names: flags234 (character_generated.h); order_default, player_input (80044474). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct OrderB { char p0[0xc0]; u8 locked; };
struct Character { char p0[0x234]; Bits flags234; char p235[0x317]; OrderB *player_input; char p550[0x4]; Order *order_default; char p558[0x4]; Order *x55c; };
extern "C" void Character_SetOrder(Character *, Order *, u8);
extern "C" void Character_Unfreeze(Character *c) {
    c->flags234.b1 = 0;
    c->order_default = c->x55c;
    Character_SetOrder(c, c->order_default, 1);
    if (c->player_input) c->player_input->locked = 0;
}
