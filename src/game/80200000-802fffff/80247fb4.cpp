/* 80247fb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80247fb4 */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct M44 { float m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct N8 { u32 a, b; };
struct E { N8 x0; char p8[4]; C4 xc; char p10[4]; M44 x14; u8 x54; C4 x55; char p59[3]; float x5c, x60, x64, x68, x6c; V4 x70; V4 x80; };
struct O { char p0[8]; E *x8; };
struct HT { V4 p; int x10; };
struct MI {
    M44 m;
    MI() {
        m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
        m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
        m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
        m.m[3][0] = 0.0f; m.m[3][1] = 0.0f; m.m[3][2] = 0.0f; m.m[3][3] = 1.0f;
    }
};
extern "C" char *sda_m7538;
extern "C" char *sda_m69c0;
extern "C" float sda_m7528;
extern "C" char *fn_80071b28(char *, V4 *, V4 *, float *);
extern "C" u8 fn_80085eb8(char *, V4 *, V4 *, HT *, int, float);
extern "C" void fn_8021fbc4(char *, void *, void *, C4 *);
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
static inline int rnd(float n) { return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f); }
static inline float gk(void) { return 6.2831855f; }
static inline float wrap(float a) {
    int n = rnd(a / 6.2831855f);
    { float k = gk(); return a - k * n; }
}
static inline void setc(C4 *d, u32 v) { C4 *c = (C4 *)&v; d->r = c->r; d->g = c->g; d->b = c->b; d->a = c->a; }
static inline void setxc(E *e, C4 c) { e->xc.r = c.r; e->xc.g = c.g; e->xc.b = c.b; e->xc.a = c.a; }
static inline void rotxcs(float *a, float *b, float c, float s) {
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c - s * b[k];
        b[k] = t * s + c * b[k];
    }
}
static inline void rotx(float *a, float *b, float ang) {
    float c = fn_802d17a8(ang);
    float s = fn_802d1d10(ang);
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c - s * b[k];
        b[k] = t * s + c * b[k];
    }
}
static inline void roty(float *a, float *b, float ang) {
    float c = fn_802d17a8(ang);
    float s = fn_802d1d10(ang);
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c + s * b[k];
        b[k] = c * b[k] - t * s;
    }
}
static inline void scl(float *a, float *b, float *c, float s) { int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= s; c[k] *= s; } }
static inline void cp4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
struct HT2 { V4 p; int x10; char p14[0xc]; };
extern "C" bool fn_80247fb4(O *o, float dt) {
    M44 m;
    float *row1;
    float *row2;
    HT2 out;
    V4 pos;
    V4 tmp;
    V4 hit;
    V4 d;
    float h;
    C4 col;
    u32 cw2;
    u32 cw;
    int alive = 0;
    int budget = 0x10;
    int i;
    for (i = 0; i < 0x19; i++) {
        E *e = &o->x8[i];
        if (e->x5c > 0.0f) {
            float life;
            e->x5c -= dt;
            life = e->x5c;
            if (life > 0.0f) {
                const E *p = &o->x8[i];
                alive++;
                if (i < 15) {
                    if (budget != 0 && p->x80.y < 0.0f && p->x54 == 0) {
                        char *r;
                        pos.x = p->x70.x;
                        pos.y = p->x70.y;
                        pos.z = p->x70.z;
                        pos.w = p->x70.w;
                        r = fn_80071b28(sda_m7538, &pos, &tmp, &h);
                        if (pos.y < h) {
                            hit.x = pos.x;
                            hit.y = h + 0.1f;
                            hit.z = pos.z;
                            col = o->x8[i].x55;
                            fn_8021fbc4(sda_m69c0 + 0x198, &hit, &tmp, &col);
                            o->x8[i].x54 = 1;
                        } else {
                            cp4(&pos, &o->x8[i].x70);
                            { float vz = p->x80.z * dt, vy = p->x80.y * dt, vx = p->x80.x * dt; d.x = vx; d.y = vy; d.z = vz; }
                            if (fn_80085eb8(r, &pos, &d, (HT *)&out, 0, 0.0f)) {
                                cw2 = *(u32 *)&o->x8[i].x55;
                                fn_8021fbc4(sda_m69c0 + 0x198, &out, (void *)out.x10, (C4 *)&cw2);
                                o->x8[i].x54 = 1;
                            }
                        }
                    }
                    budget--;
                }
                {
                    E *q = &o->x8[i];
                    if (q->x54 != 0) {
                        pos.x = q->x70.x;
                        pos.y = q->x70.y;
                        pos.z = q->x70.z;
                        pos.w = q->x70.w;
                    } else {
                        {
                            float dx = q->x80.x * dt;
                            float dz = q->x80.z * dt;
                            float dy = q->x80.y * dt;
                            q->x70.x += dx;
                            q->x70.y += dy;
                            q->x70.z += dz;
                        }
                        q->x80.x *= q->x6c;
                        q->x80.z *= q->x6c;
                        q->x80.y -= 9.82f * sda_m7528;
                        pos.x = q->x70.x;
                        pos.y = q->x70.y;
                        pos.z = q->x70.z;
                        pos.w = q->x70.w;
                        o->x8[i].x68 += dt * o->x8[i].x64;
                        o->x8[i].x64 *= 0.99f;
                    }
                }
                {
                    static MI ident;
                    float s;
                    float c, sn;
                    float a;
                    int k;
                    float *row0;
                    m = ident.m;
                    row0 = m.m[0];
                    row1 = m.m[1];
                    row2 = m.m[2];
                    scl(row0, row1, row2, o->x8[i].x60);
                    a = wrap(o->x8[i].x68); c = fn_802d17a8(a); sn = fn_802d1d10(a);
                    rotxcs(row1, row2, c, sn);
                    roty(m.m[0], row2, wrap(o->x8[i].x68));
                    rotx(m.m[0], row1, wrap(o->x8[i].x68));
                    if (life < 0.2f) {
                        C4 *cc = (C4 *)&cw;
                        cw = *(u32 *)&o->x8[i].x55;
                        cc->a = rnd((float)cc->a * (life / 0.2f));
                        setxc(&o->x8[i], *cc);
                    }
                    m.m[0][3] = pos.x;
                    m.m[1][3] = pos.y;
                    m.m[2][3] = pos.z;
                    o->x8[i].x14 = m;
                }
            }
        }
    }
    return alive != 0;
}
