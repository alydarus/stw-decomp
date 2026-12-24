/* FireParticle_update_a @ 801fd1e8  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801fafcc passes a G28, vector, flag and two floats, then tests the returned byte.
 * 801fb98c calls 801fb6a0 with the same descriptor at +8, halfword at +0 and handle at +4.
 * 801f8c24 returns the initial counter, used as a divisor in 801fb6a0. */
#include "match/ctx.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef struct H H;
typedef struct S { char x0[0x20]; } S;
typedef struct G28 {
    u16 x0;
    H *h;
    S d;
} G28;

u8 FireParticle_move(S *, const V3 *, s16, H *, u8, f32, f32);

u8 FireParticle_update_a(G28 *g, const V3 *v, u8 active, f32 a, f32 b) {
    return FireParticle_move(&g->d, v, g->x0, g->h, active, a, b);
}
