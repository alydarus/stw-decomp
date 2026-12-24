/* LadonDecayEffect_ctor @ 8027e558  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
/* one puff of the dust: an item of the pool 8027dcb0 */
typedef struct LadonDecaySmoke { int life; f32 spin; f32 shade; V3 vel; u32 handle; } LadonDecaySmoke;
typedef struct LadonDecayEffect {
    V4 pos;
    char p10[4];
    int index;                  /* 0x14 */
    V4 x18;
    V4 x28;
    LadonDecaySmoke smoke[1];   /* 0x38 */
} LadonDecayEffect;
extern char LadonDecayParticle_ctor[];
extern char LadonDecayParticle_dtor[];
void __construct_array(void *, void *, void *, int, int);

LadonDecayEffect *LadonDecayEffect_ctor(LadonDecayEffect *self) {
    f32 zero = 0.0f;
    self->x18.x = zero;
    self->x18.y = zero;
    self->x18.z = zero;
    self->x28.x = zero;
    self->x28.y = zero;
    self->x28.z = zero;
    __construct_array(self->smoke, LadonDecayParticle_ctor, LadonDecayParticle_dtor, sizeof(LadonDecaySmoke), 1);
    return self;
}
