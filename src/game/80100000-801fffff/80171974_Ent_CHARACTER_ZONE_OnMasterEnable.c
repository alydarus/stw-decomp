/* OnMasterEnable__18Ent_CHARACTER_ZONEFv @ 80171974  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ent_classes.h"
/* entity holding a table of entities (+0x20, count +0x24): when 80066434 agrees and +0x1c is clear, each member gets
 * 80171c70, then the entity itself 80066840 */
u8 Entity_is_enabled_with_parents(Ent_CHARACTER_ZONE *);
void SpawnAll__19Ent_CHARACTER_GROUPFv(Ent_CHARACTER_GROUP *);
void Entity_add_to_update_list(Ent_CHARACTER_ZONE *);
static inline void each(Ent_CHARACTER_ZONE *p, int z) { int i; for (i = z; i < p->count; i++) SpawnAll__19Ent_CHARACTER_GROUPFv(p->members[i]); }
void OnMasterEnable__18Ent_CHARACTER_ZONEFv(Ent_CHARACTER_ZONE *p) { if (Entity_is_enabled_with_parents(p)) { if (p->base.active == 0) { each(p, 0); Entity_add_to_update_list(p); } } }
