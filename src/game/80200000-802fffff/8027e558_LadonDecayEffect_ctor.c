/* LadonDecayEffect_ctor @ 8027e558  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_8027e5fc[];
extern char LadonDecayParticle_dtor[];
void __construct_array(char *, void *, void *, M2C_UNK, M2C_UNK);

char *LadonDecayEffect_ctor(char *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
    __construct_array(arg0 + 0x38, (fn_8027e5fc), (LadonDecayParticle_dtor), 0x1C, 1);
    return arg0;
}
