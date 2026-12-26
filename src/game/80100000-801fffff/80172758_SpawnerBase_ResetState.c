/* SpawnerBase_ResetState @ 80172758  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032bdec and 2 other tables. */
#include "match/ctx.h"

typedef struct {
    char p0[0x58];
    int spawned_total;
} Object_80172758;

void ResetState__11SpawnerBaseFv(Object_80172758 *p) {
    p->spawned_total = 0;
}
