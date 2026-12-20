/* 80290134 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ptcl_update */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct Col { u8 r, g, b, a; } Col;
typedef struct Mtx44 { float r0[4], r1[4], r2[4], r3[4]; } Mtx44;
typedef struct Item {
    u8 pad0[0xc];
    Col c;
    u8 pad10[4];
    Mtx44 mtx;
    u8 flag;
    Col col;
    u8 pad59[3];
    float life;
    float scale;
    float spin;
    float angle;
    float damp;
    float px, py, pz;
    float pad7c;
    float vx, vy, vz;
    u8 pad8c[4];
} Item;
typedef struct Obj { u8 pad0[8]; Item *items; } Obj;
extern float sda_m7528;
extern s8 sda_m7939;
extern Mtx44 D_8034c0fc;
double fn_802d17a8(double);
double fn_802d1d10(double);

static inline int Round(float t) {
    if (t >= 0.0f) return (int)(0.5f + t);
    return (int)(t - 0.5f);
}

static inline float Wrap(float a) {
    return a - 6.2831855f * (float)Round(a / 6.2831855f);
}

static inline void Scale3(float *p, float *q, float *r, float sc) {
    int j;
    for (j = 0; j < 4; j++) {
        p[j] *= sc;
        q[j] *= sc;
        r[j] *= sc;
    }
}

static inline void RotX(float *p, float *q, float ang) {
    float a, c, s;
    int j;
    a = Wrap(ang);
    c = fn_802d17a8(a);
    s = fn_802d1d10(a);
    for (j = 0; j < 4; j++) {
        float t;
        t = p[j];
        p[j] = t * c - s * q[j];
        q[j] = t * s + c * q[j];
    }
}

static inline void RotA(float *p, float *q, float ang) {
    float a;
    float c;
    float s;
    int j;
    a = Wrap(ang);
    c = fn_802d17a8(a);
    s = fn_802d1d10(a);
    for (j = 0; j < 4; j++) {
        float t;
        t = p[j];
        p[j] = t * c - s * q[j];
        q[j] = t * s + c * q[j];
    }
}

static inline void RotB(float *p, float *q, float ang) {
    float a;
    float c;
    float s;
    int j;
    a = Wrap(ang);
    c = fn_802d17a8(a);
    s = fn_802d1d10(a);
    for (j = 0; j < 4; j++) {
        float t;
        t = p[j];
        p[j] = t * c + s * q[j];
        q[j] = c * q[j] - t * s;
    }
}

static inline void rotcs(float *p, float *q, float c, float s) {
    int j;
    for (j = 0; j < 4; j++) {
        float t;
        t = p[j];
        p[j] = t * c - s * q[j];
        q[j] = t * s + c * q[j];
    }
}
static inline void SetC(Item *p, Col c) {
    p->c.r = c.r;
    p->c.g = c.g;
    p->c.b = c.b;
    p->c.a = c.a;
}

int ptcl_update(Obj *o, float dt) {
    Mtx44 M;
    float *row1, *row2;
    float zero;
    int count;
    int i;
    row2 = M.r2;
    row1 = M.r1;
    zero = 0.0f;
    count = 0;
    for (i = 0; i < 13; i++) {
        Item *q;
        q = &o->items[i];
        if (q->life > zero) {
            float life;
            q->life -= dt;
            life = q->life;
            if (life > zero) {
                Item *p;
                float px, py, pz;
                float a1, c1, s1, sc;
                int j;
                count++;
                p = &o->items[i];
                if (p->flag) {
                    px = p->px;
                    py = p->py;
                    pz = p->pz;
                } else {
                    p->vx *= p->damp;
                    p->vz *= p->damp;
                    p->vy -= 9.82f * sda_m7528;
                    {
                        float tx, tz, ty;
                        tx = p->vx * dt;
                        tz = p->vz * dt;
                        ty = p->vy * dt;
                        p->px += tx;
                        p->py += ty;
                        p->pz += tz;
                    }
                    px = p->px;
                    py = p->py;
                    pz = p->pz;
                    o->items[i].angle += dt * o->items[i].spin;
                    o->items[i].spin *= 0.99f;
                }
                if (!sda_m7939) {
                    D_8034c0fc.r0[0] = 1.0f;
                    D_8034c0fc.r0[1] = 0.0f;
                    D_8034c0fc.r0[2] = 0.0f;
                    D_8034c0fc.r0[3] = 0.0f;
                    D_8034c0fc.r1[0] = 0.0f;
                    D_8034c0fc.r1[1] = 1.0f;
                    D_8034c0fc.r1[2] = 0.0f;
                    D_8034c0fc.r1[3] = 0.0f;
                    D_8034c0fc.r2[0] = 0.0f;
                    D_8034c0fc.r2[1] = 0.0f;
                    D_8034c0fc.r2[2] = 1.0f;
                    D_8034c0fc.r2[3] = 0.0f;
                    D_8034c0fc.r3[0] = 0.0f;
                    D_8034c0fc.r3[1] = 0.0f;
                    D_8034c0fc.r3[2] = 0.0f;
                    D_8034c0fc.r3[3] = 1.0f;
                    sda_m7939 = 1;
                }
                M = D_8034c0fc;
                row1 = M.r1; row2 = M.r2;
                sc = o->items[i].scale;
                { float *row0 = M.r0; Scale3(row0, row1, row2, sc); }
                a1 = Wrap(o->items[i].angle);
                c1 = fn_802d17a8(a1);
                s1 = fn_802d1d10(a1);
                rotcs(row1, row2, c1, s1);
                RotB(M.r0, row2, o->items[i].angle);
                RotA(M.r0, row1, o->items[i].angle);
                if (life < 0.25f) {
                    Col cc;
                    float f;
                    float v;
                    int n;
                    f = life / 0.25f;
                    cc = o->items[i].col;
                    v = (float)cc.a * f;
                    if (v >= 0.0f) n = (int)(0.5f + v);
                    else n = (int)(v - 0.5f);
                    cc.a = n;
                    SetC(&o->items[i], cc);
                }
                M.r0[3] = px;
                M.r1[3] = py;
                M.r2[3] = pz;
                o->items[i].mtx = M;
            }
        }
    }
    return count != 0;
}
