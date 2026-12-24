/* LevelEntry2Iterator_Copy @ 800f74d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK LevelEntry2Iterator_Assign(s32, const void *);

s32 LevelEntry2Iterator_Copy(s32 arg0, const void *s) {
    LevelEntry2Iterator_Assign(arg0, s);
    return arg0;
}
