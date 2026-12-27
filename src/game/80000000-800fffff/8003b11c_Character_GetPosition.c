/* Character_GetPosition @ 8003b11c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80316574. */
#include "match/ctx.h"

typedef struct {
    char p0[0x14];
    struct { f32 x, y, z, w; } position;
} Object_8003b11c;

void *GetPosition__9CharacterFv(Object_8003b11c *p) {
    return &p->position;
}
