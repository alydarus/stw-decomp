/* Ent_NEG_PICKUP_Start @ 8017b684  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
void Entity_set_enabled(void *, int);
void Entity_add_to_update_list(void *);

void Start__14Ent_NEG_PICKUPFv(void *arg0) {
    Entity_set_enabled(arg0, 1);
    Entity_add_to_update_list(arg0);
}
