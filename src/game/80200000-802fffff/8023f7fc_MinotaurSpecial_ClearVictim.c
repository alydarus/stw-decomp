/* MinotaurSpecial_ClearVictim @ 8023f7fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/minotaur_special.h"
void GrabModule_ClearVictim_a(MinotaurSpecial *);

void MinotaurSpecial_ClearVictim(MinotaurSpecial *module) {
    GrabModule_ClearVictim_a(module);
    module->step = 0;
}
