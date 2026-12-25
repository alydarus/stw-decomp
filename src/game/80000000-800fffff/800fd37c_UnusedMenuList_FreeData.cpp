/* UnusedMenuList_FreeData @ 800fd37c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* see 800fd314. */
#include "match/ctx.h"
extern "C" void UnusedMenuList_FreeData(void *arg0, void *arg1) {
    operator delete[](arg1);
}
