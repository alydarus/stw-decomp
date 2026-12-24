/* Path_Restart @ 80089fb4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Path_StartSearch(s32, s32, s32);
void Stop__4PathFv(s32);

void Path_Restart(s32 arg0, s32 arg1, s32 arg2) {
    Stop__4PathFv(arg0);
    Path_StartSearch(arg0, arg1, arg2);
}
