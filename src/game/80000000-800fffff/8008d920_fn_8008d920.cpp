/* fn_8008d920 @ 8008d920  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x8008e680, in __sinit_b_8008e4d8_cpp. Constructor of the pool elements of 8008e4d8. */
#include "match/ctx.h"

struct Element {
    u32 x0_0 : 16, x0_16 : 16;
    u32 x4_0 : 16, x4_16 : 10, x4_26 : 1, x4_27 : 1, x4_28 : 4;
    Element();
};
Element::Element() : x0_0(0), x0_16(0), x4_0(0), x4_16(0), x4_26(0), x4_27(0) {}
