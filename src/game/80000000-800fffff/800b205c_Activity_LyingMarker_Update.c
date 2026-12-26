/* Activity_LyingMarker_Update @ 800b205c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031c124. */
#include "match/ctx.h"

typedef struct {
    char p0[0x234];
    u8 : 1;
    u8 x234_1 : 1;
} Object_x4_800b205c;
typedef struct {
    char p0[0x4];
    Object_x4_800b205c *x4;
} Object_800b205c;

void Update__20Activity_LyingMarkerFv(Object_800b205c *p) {
    p->x4->x234_1 = 1;
}
