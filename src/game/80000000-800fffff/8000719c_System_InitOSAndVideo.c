/* System_InitOSAndVideo @ 8000719c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Video_Init();
M2C_UNK OSInit();

void *System_InitOSAndVideo(void *arg0) {
    OSInit();
    Video_Init();
    return arg0;
}
