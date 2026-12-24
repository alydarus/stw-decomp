/* Ent_REMOVE_ALL_CORPSES_Trigger @ 801743d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80358F58[];
M2C_UNK ActiveCharacters_FreeCorpses(void *);

void Ent_REMOVE_ALL_CORPSES_Trigger(void) {
    ActiveCharacters_FreeCorpses((D_80358F58));
}
