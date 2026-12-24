/* NearNode_Less @ 8008c5d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x8008c588, in SortNearNodes. Order of the sort in 8008c534. */
#include "match/ctx.h"

typedef struct { int x0; f32 x4; int x8; } Entry;

u8 NearNode_Less(const Entry *a, const Entry *b) {
    return a->x4 < b->x4;
}
