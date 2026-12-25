/* DeathfogField_ctor @ 80209f8c  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py */
/* glow: 80209b74; bounds_min, bounds_size: 80208d98. */
#include "match/ctx.h"
typedef struct S80209f8c {
    char p0[0x204];
    char glow[0x78][0x20];    /* 0x78 items of 0x20 bytes, built by __construct_array (802c3060) */
    char p1104[0x12e4 - 0x1104];
    f32 bounds_min[3];
    char p12f0[4];
    f32 bounds_size[3];
} S80209f8c;
extern char DeathfogParticle_ctor[];
extern char DeathfogParticle_dtor[];
void __construct_array(void *, void *, void *, s32, s32);
S80209f8c *DeathfogField_ctor(S80209f8c *self) {
    f32 zero;
    __construct_array(self->glow, (DeathfogParticle_ctor), (DeathfogParticle_dtor), 0x20, 0x78);
    zero = 0.0f;
    self->bounds_min[0] = zero;
    self->bounds_min[1] = zero;
    self->bounds_min[2] = zero;
    self->bounds_size[0] = zero;
    self->bounds_size[1] = zero;
    self->bounds_size[2] = zero;
    return self;
}
