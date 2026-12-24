/* Ent_SOUND_INSTANCE_Trigger @ 8017dd90  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
void Entity_set_enabled(void *, int);

void Ent_SOUND_INSTANCE_Trigger(void *arg0) {
    Entity_set_enabled(arg0, 1);
}
