/* Time_GetFrameLength @ 8007d20c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m8000;
f32 Time_GetFrameLength(void *unused1, int unused2) {
    return (1.0f) / sda13_m8000;
}
