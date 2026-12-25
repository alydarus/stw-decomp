/* Ent_CAPACITOR_minus @ 80175dec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
/* counts +0x1c down when the entity fires */
typedef struct FormationArea { EntBase base; s32 start_limit; s32 limit; u32 count; s32 mode; s32 limit_entity; } FormationArea;
u8 Entity_is_enabled(FormationArea *);
void minus__13Ent_CAPACITORFi(FormationArea *e) {
    u32 n;
    if (Entity_is_enabled(e) != 0) {
        n = e->count;
        if (n != 0U) {
            e->count = n - 1;
        }
    }
}
