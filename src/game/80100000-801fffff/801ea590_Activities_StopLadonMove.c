/* Activities_StopLadonMove @ 801ea590  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e9ee8 passes Character.activity (+0x24c). Activity.id is at +8 (gc_types.h). GC 801eafac receives the same pointer. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"

void Actab_Ladon171_start_fall(ActivitySlot *);

void Activities_StopLadonMove(ActivitySlot *activity) {
    s32 id = activity->data.id;

    if (id == 0xab || id == 0xae) {
        Actab_Ladon171_start_fall(activity);
    }
}
