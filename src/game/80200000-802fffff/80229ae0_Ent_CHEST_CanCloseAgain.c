/* Ent_CHEST_CanCloseAgain @ 80229ae0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_chest.h"
s32 Ent_CHEST_CanCloseAgain(Ent_CHEST *self) {
    return self->setup.kind == 8;
}
