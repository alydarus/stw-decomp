/* ParticleEmitter_ctor @ 801a5b70  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Constructor that 801a4b94 runs over its array of emitters (PR 218, gama20000); the class name keeps the address. */
#include "match/ctx.h"
extern char ParticleTime_ctor[];
extern char ParticleTime_dtor[];
void __construct_array(void *, void *, void *, s32, s32);

char *__ct__15ParticleEmitterFv(char *arg0) {
    f32 temp_f1;

    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (1.0f);
    __construct_array(arg0 + 0x52, (ParticleTime_ctor), (ParticleTime_dtor), 4, 0x10);
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    return arg0;
}
