/* PriestessBall_ctor @ 801a46e4  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char PriestessSprite_ctor[];
extern char PriestessSprite_dtor[];
void __construct_array(void *, void *, void *, s32, s32);

char *PriestessBall_ctor(char *arg0) {
    f32 temp_f1;

    __construct_array(arg0 + 0x40, (PriestessSprite_ctor), (PriestessSprite_dtor), 0x2C, 0x80);
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x1A44) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A48) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A4C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A54) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A58) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A5C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A6C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A68) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x1A64) = (f32) (1.0f);
    return arg0;
}
