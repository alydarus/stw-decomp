/* Ent_KILLZONE_OnMasterEnable @ 801d35c8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x24]; int w24; char q[KILLZONE_TARGETS + 4 - 0x28]; unsigned cnt; } T;
extern int gT_8035b330[];
void OnMasterEnable__11TriggerAreaFv(T *); unsigned char Entity_is_enabled_with_parents(T *); void Ent_KILLZONE_clear_link_targets(T *, void *); void Entity_add_to_update_list(T *);
void OnMasterEnable__12Ent_KILLZONEFv(T *t) {
  OnMasterEnable__11TriggerAreaFv(t);
  if (Entity_is_enabled_with_parents(t)) { while (t->cnt) t->cnt--; Ent_KILLZONE_clear_link_targets(t, 0); t->w24 = gT_8035b330[0x44 / 4]; Entity_add_to_update_list(t); }
}
