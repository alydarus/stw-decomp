/* Ent_INANIMATE_OBJECT_GetPosition @ 8003b124  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033b970. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    struct { f32 x, y, z, w; } position;
} Object_8003b124;

void *GetPosition__20Ent_INANIMATE_OBJECTFv(Object_8003b124 *p) {
    return &p->position;
}
