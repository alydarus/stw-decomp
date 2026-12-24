/* 801d0650 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_TARGET_ACQUIRE_AREA_clear_guard_target */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Order { char p0[0x18]; int kind; };
struct OwnCharacterList { char p0[0x44]; Character **item; int x48; u32 count; };
extern "C" void Ent_ACT_GUARD_drop_target(Order *, void *, u8);
/* for every character whose order is of kind 27 */
extern "C" void Ent_TARGET_ACQUIRE_AREA_clear_guard_target(OwnCharacterList *l, void *a, u8 b) {
    for (u32 i = 0; i < l->count; i++) {
        Order *order = l->item[i]->order_cur;
        if (order->kind == 27) Ent_ACT_GUARD_drop_target(order, a, b);
    }
}
