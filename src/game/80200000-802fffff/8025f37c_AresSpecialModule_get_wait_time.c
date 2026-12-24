/* AresSpecialModule_get_wait_time @ 8025f37c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
f32 AresSpecialModule_get_wait_time(AresSpecialModule *module) {
    switch (module->phase) {
    case 0:
        return 20.0f;
    case 1:
        return 20.0f;
    case 2:
        return 0.0f;
    case 3:
        return 15.0f;
    case 4:
        return 10.0f;
    default:
        return 20.0f;
    }
}
