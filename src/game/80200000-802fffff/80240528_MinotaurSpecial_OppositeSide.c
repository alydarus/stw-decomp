/* MinotaurSpecial_OppositeSide @ 80240528  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
u8 MinotaurSpecial_OppositeSide(void *self, u8 f) {
    u8 r = 0;
    if (f & 4) r = 8;
    else if (f & 8) r = 4;
    if (f & 1) r = 2;
    else if (f & 2) r = 1;
    if (f & 0x10) r |= 0x10;
    return r;
}
