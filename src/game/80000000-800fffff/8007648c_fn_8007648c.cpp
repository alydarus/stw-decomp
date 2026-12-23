/* fn_8007648c @ 8007648c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800762c4, in WaypointArray_alloc. Constructor of the elements of 8007627c. */
#include "match/ctx.h"

struct Element_8007648c {
    char p0[0x10];
    int x10, x14;
    s16 x18;
    u16 x1a_0 : 1, x1a_1 : 1, x1a_2 : 1, x1a_3 : 1, x1a_4 : 12;
    int x1c;
    Element_8007648c();
};
Element_8007648c::Element_8007648c() : x10(0), x14(0), x18(-2), x1a_0(1), x1a_1(1), x1a_2(1), x1a_3(0), x1c(-1) {}
