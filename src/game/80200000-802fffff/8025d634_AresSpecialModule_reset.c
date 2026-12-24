/* AresSpecialModule_reset @ 8025d634  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
void AresSpecialModule_reset(AresSpecialModule *module) {
    module->priority = 0;
}
