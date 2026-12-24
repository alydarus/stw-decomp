/* Ent_NEG_PICKUP_launch_shot @ 8017b954 EXACT GC/2.7 -O4,s -str pool (lift.py) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* a table with a stride of 76 bytes; the part at +0x20 of a row is handed on unless the top bit of the
   byte at +0x50 is set (the row layout is unknown, so plain byte offsets) */
void NegPickupShot_Launch(void *, int);
void Ent_NEG_PICKUP_launch_shot(char *table, int index, int arg) {
    u8 flags = ((u8 *)(table + index * 76))[0x50];
    table = table + index * 76 + 0x20;
    if (!((flags >> 7) & 1)) {
        NegPickupShot_Launch(table, arg);
    }
}
