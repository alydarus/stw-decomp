/* Ent_ACQUIRE_WEAPON_init @ 801779ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent210 { EntBase base; s32 weapon; } Ent210;
void Ent_ACQUIRE_WEAPON_init(Ent210 *e, s32 *s) {
    e->weapon = *s;
}
