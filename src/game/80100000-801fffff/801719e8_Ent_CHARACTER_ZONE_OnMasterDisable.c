/* OnMasterDisable__18Ent_CHARACTER_ZONEFv @ 801719e8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ent_classes.h"
/* each member of the table (+0x20, count +0x24) gets 80171cd0, then the entity 800668a0 */
void Ent_CHARACTER_GROUP_RemoveAll(Ent_CHARACTER_GROUP *);
void Entity_remove_from_update_list(Ent_CHARACTER_ZONE *);
static inline void each(Ent_CHARACTER_ZONE *p, int z) { int i; for (i = z; i < p->count; i++) Ent_CHARACTER_GROUP_RemoveAll(p->members[i]); }
void OnMasterDisable__18Ent_CHARACTER_ZONEFv(Ent_CHARACTER_ZONE *p) { each(p, 0); Entity_remove_from_update_list(p); }
