/* Ent_CAPACITOR_minus @ 80175dec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
/* counts +0x1c down when the entity fires */
typedef struct FormationArea { EntBase base; s32 x14; s32 x18; u32 x1c; s32 x20; s32 x24; } FormationArea;
u8 Entity_is_enabled(FormationArea *);
void Ent_CAPACITOR_minus(FormationArea *e) {
    u32 n;
    if (Entity_is_enabled(e) != 0) {
        n = e->x1c;
        if (n != 0U) {
            e->x1c = n - 1;
        }
    }
}
