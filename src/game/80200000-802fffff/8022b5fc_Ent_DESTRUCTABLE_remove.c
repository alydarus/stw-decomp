/* Ent_DESTRUCTABLE_remove @ 8022b5fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 Entity_set_enabled(void *, s32);
M2C_UNK Ent_DESTRUCTABLE_DisableCollision(void *);

void remove__16Ent_DESTRUCTABLEFi(void *arg0) {
    Entity_set_enabled(arg0, 0);
    Ent_DESTRUCTABLE_DisableCollision(arg0);
}
