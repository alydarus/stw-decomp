/* Ent_PROPERTY_CHANGE_init @ 80176028  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct AnimCompound { EntBase base; s32 change; } AnimCompound;
void Ent_PROPERTY_CHANGE_init(AnimCompound *e, s32 a) {
    e->change = a;
}
