/* EntLoad_Skip @ 80269470  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: returns 0 and loads nothing; EntityManager_LoadPassOne 80067ad0 calls it for types without a loader. */
#include "match/ctx.h"
void *EntLoad_Skip(void *loader, void *context) {
    return 0;
}
