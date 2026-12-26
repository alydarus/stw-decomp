/* Ent_LADDER_GetPosition @ 8008d970  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80330fb8. */
#include "match/ctx.h"

typedef struct {
    char p0[0x44];
    struct { f32 x, y, z, w; } position;
} Object_8008d970;

void *GetPosition__10Ent_LADDERFv(Object_8008d970 *p) {
    return &p->position;
}
