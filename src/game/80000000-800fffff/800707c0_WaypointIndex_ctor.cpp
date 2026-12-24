/* WaypointIndex_ctor @ 800707c0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80070794, in WaypointIndexArray_alloc. */
#include "match/ctx.h"

struct WaypointIndex {
    u16 x0;
    u16 x2_0 : 1, x2_1 : 1, x2_2 : 1, x2_3 : 13;
    WaypointIndex();
};
WaypointIndex::WaypointIndex() : x0(0xffff), x2_0(0), x2_1(0), x2_2(0) {}
