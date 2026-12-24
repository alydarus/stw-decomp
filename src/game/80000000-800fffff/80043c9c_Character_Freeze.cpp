/* 80043c9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Freeze */
/* Field names: flags234, progress (character_generated.h); order_default, player_input (80044474). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct OrderB { char p0[0xc0]; u8 locked; };
struct Progress { Bits x0; };
struct Character { char p0[0xbc]; Progress *progress; char pc0[0x174]; Bits flags234; char p235[0x30b]; Order *x540; char p544[0x8]; OrderB *player_input; char p550[0x4]; Order *order_default; };
extern "C" void Character_SetOrder(Character *, Order *, u8);
extern "C" void Character_Freeze(Character *c, u8 change) {
    c->flags234.b1 = 1;
    if (change) Character_SetOrder(c, c->x540, 1);
    c->order_default = c->x540;
    if (c->player_input) {
        c->progress->x0.b7 = 0;
        c->player_input->locked = 1;
    }
}
