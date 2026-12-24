/* PickupTrail_ctor @ 801a2f18  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char PickupTrailLife_ctor[];
extern char PickupTrailLife_dtor[];
void __construct_array(void *, void *, void *, s32, s32);

char *PickupTrail_ctor(char *arg0) {
    __construct_array(arg0 + 0x8C, (PickupTrailLife_ctor), (PickupTrailLife_dtor), 1, 0x40);
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    return arg0;
}
