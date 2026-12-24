/* FireParticleRange_ctor @ 801fd258  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct {
    u8 x0;
    s16 x2, x4;
    u8 x6[4];
    s16 xa;
    f32 xc;
    f32 x10[3];
    f32 x1c;
} S;    /* the descriptor 801fb6a0 takes */
typedef struct { u8 r, g, b, a; } Colour;
void FireParticleRange_ctor(S *s, s16 a, s32 u1, s16 b, Colour c, s16 d, s32 u2, const f32 *v, f32 x1, f32 x2, f32 x3, u8 flag) {
    s->x2 = a;
    s->x4 = b;
    s->x6[0] = c.r;
    s->x6[1] = c.g;
    s->x6[2] = c.b;
    s->x6[3] = c.a;
    s->xa = d;
    s->x10[0] = v[0];
    s->x10[1] = v[1];
    s->x10[2] = v[2];
    s->x1c = x1;
    s->xc = x3;
    s->x0 = flag;
}
