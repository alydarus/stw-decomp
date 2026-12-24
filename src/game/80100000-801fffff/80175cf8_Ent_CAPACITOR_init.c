/* Ent_CAPACITOR_init @ 80175cf8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct FormationArea { EntBase base; s32 start_limit; s32 limit; u32 count; s32 mode; s32 limit_entity; } FormationArea;
void Ent_CAPACITOR_init(FormationArea *e, s32 a, s32 b, s32 c) {
    e->limit = a;
    e->start_limit = a;
    e->mode = b;
    e->limit_entity = c;
}
