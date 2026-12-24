/* AnimateActionList_FreeData @ 800fb8c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern "C" void AnimateActionList_FreeData(void *arg0, void *arg1) {
    operator delete[](arg1);
}
