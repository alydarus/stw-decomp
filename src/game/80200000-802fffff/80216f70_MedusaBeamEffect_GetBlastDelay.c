/* MedusaBeamEffect_GetBlastDelay @ 80216f70  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m7528;
f32 MedusaBeamEffect_GetBlastDelay(f32 farg0) {
    return ((2.0f) * ((20.0f) * sda13_m7528)) + farg0;
}
