/* 8027d200 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func VaporisedParticle_Update */
//CPP
#include "match/ctx.h"


// One frame of a particle: moves it, fades its colour in (fadeIn frames) and out, sets its size, and frees it (returns 0)
// at the end of its life.
// Arr is the array class of 8027cc6c (exact, same file), which reads the next array of the same block through it.
// With a plain array the colour address is folded differently (246 words, the DOL has 245).
typedef unsigned char u8;
typedef unsigned short u16;
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
typedef struct V3 { float x, y, z; } V3;
typedef struct V4 { V3 p; int w; } V4;
typedef struct Col { u8 r, g, b, a; } Col;
typedef struct Buf { V4 pos[16]; int x100[16]; Arr<Col, 16> col; } Buf;
typedef struct Em { Buf *buf; char p4[2]; u16 idx; } Em;
typedef struct S {
    char p0[0xc];
    float xc;
    char p10[8];
    V3 vel;
    float x24;
    u8 life, lifeTime, fadeIn, alpha;
    u16 sizeFirst, sizeLast;
    float gravity;
    Em *e;
} S;
extern "C" void PageTable_RemoveUse(char *, Em *);
static inline int rnd(float m) { return m >= 0.0f ? (int)(0.5f + m) : (int)(m - 0.5f); }
extern "C" int VaporisedParticle_Update(S *s, u8 en, char *list, float dt) {
    V4 *v = &s->e->buf->pos[s->e->idx];
    float vx = s->vel.x, vy = s->vel.y, vz = s->vel.z;
    float dx, dy, dz;
    vy = vy - s->gravity;
    dx = vx * dt;
    dy = vy * dt;
    dz = vz * dt;
    v->p.x = v->p.x + dx;
    v->p.y = v->p.y + dy;
    v->p.z = v->p.z + dz;
    s->vel.x = vx;
    s->vel.y = vy;
    s->vel.z = vz;
    if (en) {
        if (--s->life) {
            float left;  /* part of the life that is left */
            Col *colour;
            u8 lifeTime;
            u8 fadeIn;
            u8 el;
            unsigned int sz;
            left = (float)s->life / (float)s->lifeTime;
            colour = &s->e->buf->col[s->e->idx];
            lifeTime = s->lifeTime;
            fadeIn = s->fadeIn;
            el = lifeTime - s->life;
            if (el < fadeIn) {
                colour->a = rnd(el * ((float)s->alpha / (float)fadeIn));
            } else {
                colour->a = s->alpha - (u8)rnd((float)s->alpha / (float)(u8)(lifeTime - fadeIn) * (float)(el - fadeIn));
            }
            sz = s->sizeFirst + rnd((1.0f - left) * (float)(s->sizeLast - s->sizeFirst));
            {
                int ww;
                if (left <= s->xc) {
                    float t = 1.0f - s->life / (s->lifeTime * s->xc);
                    int w1 = rnd(sz * (t * s->x24 + 1.0f));
                    int w2 = rnd(sz * left);
                    ww = w1 | (w2 << 16);
                } else {
                    ww = sz | (sz << 16);
                }
                v->w = ww;
            }
            return 1;
        }
    }
    ((int *)s->e->buf)[s->e->idx * 4 + 3] = -1;  /* size word of the position, written as in 8024d4c4 and 801ff21c */
    PageTable_RemoveUse(list + 0xc, s->e);
    return 0;
}
