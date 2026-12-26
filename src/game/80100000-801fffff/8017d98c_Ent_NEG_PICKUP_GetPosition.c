/* Ent_NEG_PICKUP_GetPosition @ 8017d98c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032dd7c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    int shot_pos;
} Object_8017d98c;

void *GetPosition__14Ent_NEG_PICKUPFv(Object_8017d98c *p) {
    return &p->shot_pos;
}
