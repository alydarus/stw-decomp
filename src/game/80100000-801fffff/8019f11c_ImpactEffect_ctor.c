/* ImpactEffect_ctor @ 8019f11c  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char ImpactParticle_ctor[];
extern char ImpactParticle_dtor[];
void __construct_array(void *, void *, void *, s32, s32);

char *ImpactEffect_ctor(char *arg0) {
    f32 temp_f1;

    __construct_array(arg0 + 0x68, (ImpactParticle_ctor), (ImpactParticle_dtor), 0x30, 0x10);
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x3AC) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3B0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3B4) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3BC) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3C0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3C4) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3D4) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3D0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) (1.0f);
    return arg0;
}
