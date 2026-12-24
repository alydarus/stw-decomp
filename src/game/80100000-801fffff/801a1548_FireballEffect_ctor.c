/* FireballEffect_ctor @ 801a1548  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char FireballFireSprite_ctor[];
extern char FireballFireSprite_dtor[];
extern char FireballSmokeSprite_ctor[];
extern char FireballSmokeSprite_dtor[];
void __construct_array(void *, void *, void *, s32, s32);

char *FireballEffect_ctor(char *arg0) {
    f32 temp_f1;

    __construct_array(arg0 + 0x24, (FireballFireSprite_ctor), (FireballFireSprite_dtor), 8, 0x20);
    __construct_array(arg0 + 0x124, (FireballSmokeSprite_ctor), (FireballSmokeSprite_dtor), 8, 0x40);
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x324) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x328) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x32C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x334) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x338) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x33C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x34C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x348) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x344) = (f32) (1.0f);
    return arg0;
}
