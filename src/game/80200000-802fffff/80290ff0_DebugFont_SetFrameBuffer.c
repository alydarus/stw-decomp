/* DebugFont_SetFrameBuffer @ 80290ff0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern void *sda13_m5ffc;
void DebugFont_SetFrameBuffer(void *arg0) {
    sda13_m5ffc = arg0;
}
