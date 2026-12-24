/* Ent_CAPACITOR_init @ 80175cf8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct FormationArea { EntBase base; s32 x14; s32 x18; u32 x1c; s32 x20; s32 x24; } FormationArea;
void Ent_CAPACITOR_init(FormationArea *e, s32 a, s32 b, s32 c) {
    e->x18 = a;
    e->x14 = a;
    e->x20 = b;
    e->x24 = c;
}
