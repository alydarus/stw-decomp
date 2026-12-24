/* PickupTrail_ctor @ 801a2f18  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: as in PickupTrail_Update 801a27cc */
typedef struct {
    char p0[0x8c];
    s8 life[0x40];
    char pcc[0x1dc - 0xcc];
    void *followed;
} PickupTrail;
extern char PickupTrailLife_ctor[];
extern char PickupTrailLife_dtor[];
void __construct_array(void *, void *, void *, s32, s32);
PickupTrail *PickupTrail_ctor(PickupTrail *self) {
    __construct_array(self->life, PickupTrailLife_ctor, PickupTrailLife_dtor, 1, 0x40);
    self->followed = 0;
    return self;
}
