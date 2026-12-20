/* 801d0650 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d0650 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Order { char p0[0x18]; int kind; };
struct Character { char p0[0x53c]; Order *order; };
struct CharacterList { char p0[0x44]; Character **item; int x48; u32 count; };
extern "C" void fn_801d8b34(Order *, u32, u8);
/* for every character whose order is of kind 27 */
extern "C" void fn_801d0650(CharacterList *l, u32 a, u8 b) {
    for (u32 i = 0; i < l->count; i++) {
        Order *order = l->item[i]->order;
        if (order->kind == 27) fn_801d8b34(order, a, b);
    }
}
