/* EntLoad_ACT_FIRE_ONE_ARROW_helper1 @ 801d9eb0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 128 to 8026e5ac, which builds this class (vtable 80331348);
   8006901c holds "ET_ACT_FIRE_ONE_ARROW" for the same number, and so does the Xbox build.
   init: the loader calls it on the new object right after its constructor.
   target_id: 801d9eb8 looks +0x54 up as an entity id and keeps the entity at +0x58. */
/* Name: EntLoad_ACT_FIRE_ONE_ARROW 8026e5ac calls it on the new object with the target. */
#include "match/ctx.h"

typedef struct {
    char p0[0x54];
    int target_id;
} Ent_ACT_FIRE_ONE_ARROW;

void Ent_ACT_FIRE_ONE_ARROW_init(Ent_ACT_FIRE_ONE_ARROW *order, int target_id) {
    order->target_id = target_id;
}
