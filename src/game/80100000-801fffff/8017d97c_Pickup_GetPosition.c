/* Pickup_GetPosition @ 8017d97c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e0f4. */
#include "match/ctx.h"

typedef struct {
    char p0[0x1c];
    int x1c;
} Object_8017d97c;

void *Pickup_GetPosition(Object_8017d97c *p) {
    return &p->x1c;
}
