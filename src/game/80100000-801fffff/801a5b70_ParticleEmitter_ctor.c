/* ParticleEmitter_ctor @ 801a5b70  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Constructor that 801a4b94 runs over its array of emitters (PR 218, gama20000); the class name keeps the address. */
#include "match/ctx.h"
/* Names: as in ParticleEmitter_Start 801a6be0 */
typedef struct {
    int drawn;
    char p4[0x24 - 4];
    s16 capacity;
    s16 live;
    f32 fade, far_sq, near_sq;
    char p34[0x52 - 0x34];
    char time[0x10][4];
    char p92[0xe0 - 0x92];
    void *shape;
} ParticleEmitter;
extern char ParticleTime_ctor[];
extern char ParticleTime_dtor[];
void __construct_array(void *, void *, void *, s32, s32);
ParticleEmitter *__ct__15ParticleEmitterFv(ParticleEmitter *self) {
    f32 zero = 0.0f;
    self->near_sq = zero;
    self->far_sq = zero;
    self->fade = 1.0f;
    __construct_array(self->time, ParticleTime_ctor, ParticleTime_dtor, 4, 0x10);
    self->shape = 0;
    self->capacity = 0;
    self->drawn = 0;
    return self;
}
