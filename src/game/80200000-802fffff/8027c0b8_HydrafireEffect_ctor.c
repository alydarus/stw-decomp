/* HydrafireEffect_ctor @ 8027c0b8  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_8027c16c[];
extern char HydrafireParticle_dtor[];
void __construct_array(void *, void *, void *, s32, s32);

char *HydrafireEffect_ctor(char *arg0) {
    f32 temp_f1;

    __construct_array(arg0 + 0x170, (fn_8027c16c), (HydrafireParticle_dtor), 0x20, 0x50);
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0xB74) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB78) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB7C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB84) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB88) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB8C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB9C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB98) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB94) = (f32) (1.0f);
    return arg0;
}
