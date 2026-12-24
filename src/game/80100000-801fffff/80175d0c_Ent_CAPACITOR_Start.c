/* Ent_CAPACITOR_Start @ 80175d0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032d298. */
#include "match/ctx.h"

typedef struct {
    char p0[0x14];
    int start_limit;
    int limit;
    int count;
} Object_80175d0c;

void Ent_CAPACITOR_Start(Object_80175d0c *p) {
    p->count = 0;
    p->limit = p->start_limit;
}
