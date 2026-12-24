/* Path_Restart @ 80089fb4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Path_StartSearch(void *, void *, void *);
void Stop__4PathFv(void *);

void Path_Restart(void *arg0, void *arg1, void *arg2) {
    Stop__4PathFv(arg0);
    Path_StartSearch(arg0, arg1, arg2);
}
