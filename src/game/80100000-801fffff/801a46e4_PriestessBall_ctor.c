/* PriestessBall_ctor @ 801a46e4  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: as in PriestessBall_UpdateParticles 801a3ce0; corner, size and distanceFade as in the fireball 801a1548 */
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char p0[0x40];
    char sprite[0x80][0x2c];
    char p1640[0x1a44 - 0x1640];
    V4 corner;
    f32 size_x, size_y, size_z;
    char p1a60[4];
    f32 distanceFade[3];
} PriestessBall;
extern char PriestessSprite_ctor[];
extern char PriestessSprite_dtor[];
void __construct_array(void *, void *, void *, s32, s32);
PriestessBall *PriestessBall_ctor(PriestessBall *self) {
    f32 zero;
    __construct_array(self->sprite, PriestessSprite_ctor, PriestessSprite_dtor, 0x2C, 0x80);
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
