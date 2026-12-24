/* Character_GetPreviousPosition @ 80049d30  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80316578. */
#include "match/ctx.h"

typedef struct {
    char p0[0x58];
    int x58;
} Object_80049d30;

void *Character_GetPreviousPosition(Object_80049d30 *p) {
    return &p->x58;
}
