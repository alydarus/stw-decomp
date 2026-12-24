/* EntityZone_add_entity @ 80172114  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5; independent final review: GPT-6.1 Sol)
 * Rewritten from its structural twin 80233e14 (src/game/80200000-802fffff/80233e14_SquadManager_AddActivity.c), in the earlier public revision e42a817. */
#include "match/ctx.h"
typedef struct S80172114 S80172114;
typedef struct {
    char pad0[0x14];
    S80172114 *zone;
} E80172114;
struct S80172114 {
    char pad0[0x88];
    E80172114 **entities;
    char pad8c[4];
    s8 count;
};

void EntityZone_add_entity(S80172114 *z, E80172114 *e) {
    int i = z->count++;
    z->entities[i] = e;
    e->zone = z;
}
