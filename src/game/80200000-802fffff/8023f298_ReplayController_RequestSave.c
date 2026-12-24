/* ReplayController_RequestSave @ 8023f298  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023f298 {
    s8 x0;
    char p1[0x207];
    s32 checkpoint;
} S8023f298;
M2C_UNK ReplayController_SetFileNames(void *, const char *);

void ReplayController_RequestSave(S8023f298 *arg0, char *arg1, s32 arg2) {
    arg0->x0 = 1;
    arg0->checkpoint = arg2;
    ReplayController_SetFileNames(arg0, arg1);
}
