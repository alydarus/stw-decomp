/* FireParticleRange_ctor @ 801fd258  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Members as 801fb6a0 uses them; it adds the whole speed of the emitter when x0 is set, else only the share of the life that is left. */
#include "match/ctx.h"
typedef struct {
    u8 x0;
    s16 left, fade_frames;
    u8 colour[4];
    s16 size;
    f32 growth;
    f32 velocity[3];
    f32 drag;
} S;    /* the descriptor 801fb6a0 takes */
typedef struct { u8 r, g, b, a; } Colour;
void FireParticleRange_ctor(S *s, s16 a, s32 u1, s16 b, Colour c, s16 d, s32 u2, const f32 *v, f32 x1, f32 x2, f32 x3, u8 flag) {
    s->left = a;
    s->fade_frames = b;
    s->colour[0] = c.r;
    s->colour[1] = c.g;
    s->colour[2] = c.b;
    s->colour[3] = c.a;
    s->size = d;
    s->velocity[0] = v[0];
    s->velocity[1] = v[1];
    s->velocity[2] = v[2];
    s->drag = x1;
    s->growth = x3;
    s->x0 = flag;
}
