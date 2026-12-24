/* 801fb6a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireParticle_move */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 pos[20]; u8 col[1][4]; } Buf0;
typedef struct { Buf0 *buf; char p4[2]; u16 slot; } Buf;
typedef struct {
    u8 x0; char p1; short left; short fade_frames; u8 r, g, b, a; short size; float growth;
    float vx, vy, vz, drag;
} P;
static inline int rnd(float f) {
    if (f >= 0.0f) return (int)(0.5f + f);
    return (int)(f - 0.5f);
}
int FireParticle_move(P *p, V3 *v, short n, Buf *b, u8 flag, float dt, float sc) {
    float x, y, z, t, dx, dy, dz;
    V4 *q;
    y = p->vy;
    y *= dt;
    x = p->vx;
    z = p->vz;
    if (p->x0 == 0) {
        t = (float)p->left / (float)n;
        dx = v->x * t; dy = v->y * t; dz = v->z * t;
        x += dx;
        y += dy;
        z += dz;
    } else {
        x += v->x;
        y += v->y;
        z += v->z;
    }
    q = &b->buf->pos[b->slot];
    dx = x * sc; dy = y * sc; dz = z * sc;
    q->x += dx;
    q->y += dy;
    q->z += dz;
    if (flag) {
        u8 r, g, blue;
        int i; Buf0 *bb; u8 a;
        int s;
        union { int i; float f; } u;
        if (p->left <= p->fade_frames) {
            a = rnd((float)p->left * ((float)p->a / (float)p->fade_frames));
        } else {
            a = p->a;
        }
        bb = (Buf0 *)((char *)b->buf + b->slot * 4);
        blue = p->b; g = p->g; r = p->r;
        bb->col[0][0] = r;
        bb->col[0][1] = g;
        bb->col[0][2] = blue;
        bb->col[0][3] = a;
        s = rnd((float)p->size * dt);
        u.i = s | (s << 16);
        ((float *)b->buf)[b->slot * 4 + 3] = u.f;
        p->size = rnd((float)p->size * p->growth);
        {
            float a, bq, c, k;
            k = p->drag; a = p->vx; bq = p->vy; c = p->vz;
            a *= k; bq *= k; c *= k;
            p->vx = a; p->vy = bq; p->vz = c;
        }
        p->left--;
    }
    return p->left >= 0;
}
