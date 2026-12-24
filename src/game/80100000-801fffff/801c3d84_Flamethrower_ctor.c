/* Flamethrower_ctor @ 801c3d84  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0x20]; } Motion;
typedef struct {
    char p0[0x16c];
    Motion motion[0x50];
    char pb6c[4];
    f32 xb70, xb74, xb78;
    char pb7c[4];
    f32 xb80, xb84, xb88;
    char pb8c[4];
    f32 xb90, xb94, xb98;
} Item;
void FlamethrowerParticle_ctor(void);
void FlamethrowerParticle_dtor(void);
void __construct_array(Motion *, void (*)(void), void (*)(void), s32, s32);

Item *Flamethrower_ctor(Item *item) {
    f32 zero;
    __construct_array(item->motion, FlamethrowerParticle_ctor, FlamethrowerParticle_dtor, sizeof(Motion), 0x50);
    zero = 0.0f;
    item->xb70 = zero;
    item->xb74 = zero;
    item->xb78 = zero;
    item->xb80 = zero;
    item->xb84 = zero;
    item->xb88 = zero;
    item->xb98 = zero;
    item->xb94 = zero;
    item->xb90 = 1.0f;
    return item;
}
