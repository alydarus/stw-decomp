/* Ent_CHEST_IsTrapped @ 80229acc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_chest.h"
s32 Ent_CHEST_IsTrapped(Ent_CHEST *self) {
    return self->setup.kind == 4;
}
