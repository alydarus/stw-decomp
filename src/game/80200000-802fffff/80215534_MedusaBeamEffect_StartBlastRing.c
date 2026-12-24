/* MedusaBeamEffect_StartBlastRing @ 80215534  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80215534 {
    char p0[0x14c];
    s8 blast_ring_on;
    char p14d[0x3];
    f32 ring_time;
} S80215534;
void MedusaBeamEffect_StartBlastRing(S80215534 *arg0) {
    arg0->ring_time = (f32) (0.200000003f);
    arg0->blast_ring_on = 1;
}
