/* fn_8020817c @ 8020817c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x128 of the class table 80338204. */
#include "match/ctx.h"
typedef struct { char p0[0x236]; u8 x236_0 : 1, x236_1 : 1, x236_2 : 1, x236_3 : 5; } Character;
typedef struct { char p0[0x20]; Character *owner; char p24[0x5d - 0x24]; u8 state; } Order_80338204;
void fn_8020817c(Order_80338204 *order) {
    switch (order->state) {
    case 4:
        order->owner->x236_2 = 1;
        break;
    }
}
