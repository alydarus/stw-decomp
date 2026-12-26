/* Ent_MASTER_MANAGER_Trigger @ 80176ab0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x14]; int st; } T;
void *Entity_get_target(T *); void Entity_set_enabled(void *, int); unsigned char Entity_is_enabled_with_parents(void *);
void Trigger__18Ent_MASTER_MANAGERFP15EntityInterface(T *t) {
  void *r = Entity_get_target(t);
  switch (t->st) {
  case 1: Entity_set_enabled(r, 1); break;
  case 0: Entity_set_enabled(r, 0); break;
  case 2: Entity_set_enabled(r, Entity_is_enabled_with_parents(r) == 0); break;
  }
}
