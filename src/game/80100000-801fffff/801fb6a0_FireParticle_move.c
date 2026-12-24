/* 801fb6a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireParticle_move */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 pos[20]; u8 col[1][4]; } Buf0;
typedef struct { Buf0 *x0; char p4[2]; u16 x6; } Buf;
typedef struct {
    u8 x0; char p1; short x2; short x4; u8 x6, x7, x8, x9; short xa; float xc;
    float x10, x14, x18, x1c;
} P;
static inline int rnd(float f) {
    if (f >= 0.0f) return (int)(0.5f + f);
    return (int)(f - 0.5f);
}
int FireParticle_move(P *p, V3 *v, short n, Buf *b, u8 flag, float dt, float sc) {
    float x, y, z, t, dx, dy, dz;
    V4 *q;
    y = p->x14;
    y *= dt;
    x = p->x10;
    z = p->x18;
    if (p->x0 == 0) {
        t = (float)p->x2 / (float)n;
        dx = v->x * t; dy = v->y * t; dz = v->z * t;
        x += dx;
        y += dy;
        z += dz;
    } else {
        x += v->x;
        y += v->y;
        z += v->z;
    }
    q = &b->x0->pos[b->x6];
    dx = x * sc; dy = y * sc; dz = z * sc;
    q->x += dx;
    q->y += dy;
    q->z += dz;
    if (flag) {
        u8 c6, c7, c8;
        int i; Buf0 *bb; u8 a;
        int s;
        union { int i; float f; } u;
        if (p->x2 <= p->x4) {
            a = rnd((float)p->x2 * ((float)p->x9 / (float)p->x4));
        } else {
            a = p->x9;
        }
        bb = (Buf0 *)((char *)b->x0 + b->x6 * 4);
        c8 = p->x8; c7 = p->x7; c6 = p->x6;
        bb->col[0][0] = c6;
        bb->col[0][1] = c7;
        bb->col[0][2] = c8;
        bb->col[0][3] = a;
        s = rnd((float)p->xa * dt);
        u.i = s | (s << 16);
        ((float *)b->x0)[b->x6 * 4 + 3] = u.f;
        p->xa = rnd((float)p->xa * p->xc);
        {
            float a, bq, c, k;
            k = p->x1c; a = p->x10; bq = p->x14; c = p->x18;
            a *= k; bq *= k; c *= k;
            p->x10 = a; p->x14 = bq; p->x18 = c;
        }
        p->x2--;
    }
    return p->x2 >= 0;
}
