/* MaterialDatabase_GetMaterialCount @ 80080d4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7438;
s8 MaterialDatabase_GetMaterialCount(void *unused) {
    return (s8) sda13_m7438;
}
