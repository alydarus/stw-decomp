/* SetScreenOffset @ 800ffa40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void Video_SetScreenOffset(s32, s32);

void SetScreenOffset(void *arg0, s32 arg1, s32 arg2) {
    Video_SetScreenOffset(arg1, arg2);
}
