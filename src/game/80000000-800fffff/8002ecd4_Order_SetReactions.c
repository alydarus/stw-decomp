/* Order_SetReactions @ 8002ecd4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "include/shared/types.h"
/* the part of a CharacterOrder that comes from its level record */
typedef struct CharacterOrder {
    char p0[0x1c];
    Bits8 order_flags;
    char p1d[0x2c - 0x1d];
    u32 reaction_codes[6];
    u16 reaction_params[6];     /* 0x44 */
} CharacterOrder;
/* code 8 keeps the order's own */
void Order_SetReactions(CharacterOrder *order, const u32 *codes, const u32 *params) {
    s8 i;
    for (i = 0; i < 6; i++) {
        u32 code = (u8)codes[i];
        if (code != 8) order->reaction_codes[i] = code;
        order->reaction_params[(int)i] = params[i];
    }
    order->order_flags.b2 = 1;
}
