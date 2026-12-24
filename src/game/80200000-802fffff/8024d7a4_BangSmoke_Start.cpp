/* 8024d7a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BangSmoke_Start__FP1OPC2V3PC2V3UiPC2C4Pv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Smoke sprite of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c).
   full_size: size 8024d964 moves the sprite towards. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) { x = a; y = b; z = c; }
    V3 operator-(const V3 &b) const { return V3(x - b.x, y - b.y, z - b.z); }
    V3 operator+(const V3 &b) const { return V3(x + b.x, y + b.y, z + b.z); }
    V3 operator*(float t) const { return V3(x * t, y * t, z * t); }
};
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { V3 p; u32 k; } E;
typedef struct { E v[16]; int w[16]; C4 c[16]; u8 b[16]; } X;
typedef struct { X *x0; char p4[2]; u16 h6; } H;
typedef struct { V3 p; SpriteRef sprite; V3 q; float full_size; } O;
typedef struct { V3 a; float pad; } GA;
extern "C" GA D_80448868;
extern "C" V3 D_80448878;
extern "C" char sda_m6630;
extern "C" float Rng_float(char *);
extern "C" int Rng_range(char *, int, int);
extern "C" void SpriteSheet_GetFrameRect(void *, int, int *);
static inline void lerp(V3 *out, const V3 *a, const V3 *b, float t) { const V3 &d = *b - *a; *out = *a + d * t; }
void BangSmoke_Start(O *o, const V3 *v, const V3 *p, u32 k, const C4 *c, void *q) {
    H *h;
    float r;
    SPRITE_REF_RESET_LIVE(o->sprite);
    h = SPRITE_REF_GET_LIVE(H, o->sprite);
    r = Rng_float(&sda_m6630);
    lerp(&o->q, &D_80448868.a, &D_80448878, r);
    SPRITE_REF_CLEAR_USED(o->sprite);
    o->p.x = p->x;
    o->p.y = p->y;
    o->p.z = p->z;
    o->full_size = 1.5f * (float)(u16)k;
    { int *w = h->x0->w; SpriteSheet_GetFrameRect(q, 0, w + h->h6); }
    h->x0->v[h->h6].p = V3(v->x, v->y, v->z);
    ((u32 *)h->x0->v)[h->h6 * 4 + 3] = k;
    h->x0->b[h->h6] = Rng_range(&sda_m6630, 0, 0xff);
    {
        u8 *d = (u8 *)h->x0 + (h->h6 << 2);
        d[0x140] = c->r;
        d[0x141] = c->g;
        d[0x142] = c->b;
        d[0x143] = c->a;
    }
}
