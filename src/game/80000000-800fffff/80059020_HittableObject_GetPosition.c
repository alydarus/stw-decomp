/* HittableObject_GetPosition @ 80059020  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033ab20. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    int x24;
} Object_80059020;

void *HittableObject_GetPosition(Object_80059020 *p) {
    return &p->x24;
}
