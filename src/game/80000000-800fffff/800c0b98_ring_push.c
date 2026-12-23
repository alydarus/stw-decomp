/* ring_push @ 800c0b98  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"

typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Ring { char p0[8]; u8 next; u8 x9[4]; char pd[3]; Vec4 entry[4]; } Ring;

void fn_800c0b98(Ring *ring, const Vec4 *value) {
    Vec4 *entry;
    ring->x9[ring->next] = 0x40;
    entry = &ring->entry[ring->next];
    entry->x = value->x;
    entry->y = value->y;
    entry->z = value->z;
    entry->w = value->w;
    if (ring->next != 3) ring->next++;
    else ring->next = 0;
}
