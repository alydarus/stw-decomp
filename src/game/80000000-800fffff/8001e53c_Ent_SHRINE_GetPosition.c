/* Ent_SHRINE_GetPosition @ 8001e53c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033c044. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    struct { f32 x, y, z, w; } position;
} Object_8001e53c;

void *GetPosition__10Ent_SHRINEFv(Object_8001e53c *p) {
    return &p->position;
}
