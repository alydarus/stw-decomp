/* ImpactEffect_ctor @ 8019f11c  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: as in ImpactEffect_Start 8019d990 */
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char p0[0x68];
    char particle[0x10][0x30];
    void *sprite[0x10];
    void *pool;
    V4 corner;
    f32 size_x, size_y, size_z;
    char p3c8[4];
    f32 distanceFade[3];
} ImpactEffect;
extern char ImpactParticle_ctor[];
extern char ImpactParticle_dtor[];
void __construct_array(void *, void *, void *, s32, s32);
ImpactEffect *ImpactEffect_ctor(ImpactEffect *self) {
    f32 zero;
    __construct_array(self->particle, ImpactParticle_ctor, ImpactParticle_dtor, 0x30, 0x10);
    zero = 0.0f;
    self->corner.x = zero;
    self->corner.y = zero;
    self->corner.z = zero;
    self->size_x = zero;
    self->size_y = zero;
    self->size_z = zero;
    self->distanceFade[2] = zero;
    self->distanceFade[1] = zero;
    self->distanceFade[0] = 1.0f;
    return self;
}
