/* Flamethrower_ctor @ 801c3d84  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0x20]; } Motion;
typedef struct {
    char p0[0x16c];
    Motion motion[0x50];
    char pb6c[4];
    f32 corner_x, corner_y, corner_z;
    char pb7c[4];
    f32 size_x, size_y, size_z;
    char pb8c[4];
    f32 strength, far_sq, near_sq;
} Item;
void FlamethrowerParticle_ctor(void);
void FlamethrowerParticle_dtor(void);
void __construct_array(Motion *, void (*)(void), void (*)(void), s32, s32);

Item *Flamethrower_ctor(Item *item) {
    f32 zero;
    __construct_array(item->motion, FlamethrowerParticle_ctor, FlamethrowerParticle_dtor, sizeof(Motion), 0x50);
    zero = 0.0f;
    item->corner_x = zero;
    item->corner_y = zero;
    item->corner_z = zero;
    item->size_x = zero;
    item->size_y = zero;
    item->size_z = zero;
    item->near_sq = zero;
    item->far_sq = zero;
    item->strength = 1.0f;
    return item;
}
