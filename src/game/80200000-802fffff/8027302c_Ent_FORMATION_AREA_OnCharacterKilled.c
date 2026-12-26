/* Ent_FORMATION_AREA_OnCharacterKilled @ 8027302c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Formation_remove_member(void *, void *);

void OnCharacterKilled__18Ent_FORMATION_AREAFi(char *arg0, void *value) {
    Formation_remove_member(arg0 + 0x20, value);
}
