/* AresSpecialModule_clear_priority @ 8025d628  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
void AresSpecialModule_clear_priority(AresSpecialModule *module) {
    module->priority = 0;
}
