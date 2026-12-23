/* fn_80206160 @ 80206160  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Static initialiser of one C++ unit, .ctors entry 802de240. */
#include "match/ctx.h"
/* the two halfwords every unit gets from a shared header (compare 80293d74), then the seed of the random numbers of 80206140 */
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct Seed { u32 v; Seed(u32 x) : v(x) {} };
static Half sda_m6638(0x7fff);
static Half sda_m6634(0x4000);
static Seed sda_m6630(0x1209);
static Seed sda_m662c(0x1209);
