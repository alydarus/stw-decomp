/* FireballEffect_ctor @ 801a1548  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: as in FireballEffect_Init 8019fa44 and ImpactEffect_Start 8019d990 (distanceFade: DistanceFade_Update) */
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char p0[0x24];
    char fire[0x20][8];
    char smoke[0x40][8];
    V4 corner;
    f32 size_x, size_y, size_z;
    char p340[4];
    f32 distanceFade[3];
} FireballEffect;
extern char FireballFireSprite_ctor[];
extern char FireballFireSprite_dtor[];
extern char FireballSmokeSprite_ctor[];
extern char FireballSmokeSprite_dtor[];
void __construct_array(void *, void *, void *, s32, s32);
FireballEffect *FireballEffect_ctor(FireballEffect *self) {
    f32 zero;
    __construct_array(self->fire, FireballFireSprite_ctor, FireballFireSprite_dtor, 8, 0x20);
    __construct_array(self->smoke, FireballSmokeSprite_ctor, FireballSmokeSprite_dtor, 8, 0x40);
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
