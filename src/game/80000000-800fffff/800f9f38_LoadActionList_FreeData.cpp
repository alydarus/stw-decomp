/* LoadActionList_FreeData @ 800f9f38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern "C" void LoadActionList_FreeData(void *arg0, void *arg1) {
    operator delete[](arg1);
}
