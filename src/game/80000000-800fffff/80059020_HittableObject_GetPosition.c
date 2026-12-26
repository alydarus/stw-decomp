/* GetPosition__14HittableObjectFv @ 80059020  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033ab20. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    struct { f32 x, y, z, w; } position;
} Object_80059020;

void *GetPosition__14HittableObjectFv(Object_80059020 *p) {
    return &p->position;
}
