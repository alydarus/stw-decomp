/* Path_PushLink @ 8008538c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 PathQueue_Push(s32, const void *);

u8 Path_PushLink(s32 *arg0, const void *e) {
    return PathQueue_Push(*arg0, e);
}
