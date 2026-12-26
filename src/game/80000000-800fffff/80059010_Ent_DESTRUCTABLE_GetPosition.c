/* Ent_DESTRUCTABLE_GetPosition @ 80059010  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033ad50. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    struct { f32 x, y, z, w; } position;
} Object_80059010;

void *GetPosition__16Ent_DESTRUCTABLEFv(Object_80059010 *p) {
    return &p->position;
}
