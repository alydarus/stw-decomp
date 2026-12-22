/* 801c0bc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c0bc8__FP1OUcf */
//CPP
#include "match/ctx.h"

/* 801c0bc8: update of a 64-particle trail emitter. First part: age and move each live particle, bounce / kill it against
   the ground height and the world. Second part: emit the new particles between the last position and the owner's bone. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 &scaled(const V4 &a, const f32 &s) { set(a.x * s, a.y * s, a.z * s); return *this; }
    f32 len2() const { return x * x + y * y + z * z; }
};
struct C4 { u8 r, g, b, a; };
struct C3 { u8 r, g, b; };
struct Blk { f32 m[4][4]; };
struct HT { V4 p; int x10; char p14[0xc]; };
struct Buf { V4 p[16]; C4 c0[16]; C4 c1[16]; u8 r[16]; u8 *a180() { return r; } };
struct H { Buf *b; u16 x4; u16 i; void mt(u8 m) { b->a180()[i] = m; } };
struct Sl { f32 vx, vy, vz; void sv(f32 a, f32 b, f32 c) { vx = a; vy = b; vz = c; } s16 life; char pe[2]; f32 x10, x14, x18, x1c; };
struct E { char p[6]; u16 h6; char p8[0x14 - 8]; V4 v14; char p24[0x18c - 0x24]; Blk *x18c; };
struct Q;
struct O {
    Blk m0; V4 v40; int x50; int x54; E *x58; u32 x5c; int x60; u16 x64; u16 x66; int x68; f32 x6c; int x70;
    f32 x74, x78, x7c; char p80[4]; C3 x84; u8 x87; u8 x88; char p89[0x94 - 0x89]; int x94; int x98; u8 x9c; char p9d[0xa8 - 0x9d];
    H *xa8[0x40]; Sl s[0x40]; void *x9a8; int x9ac; u32 x9b0; int x9b4; int x9b8; int x9bc; int x9c0; int x9c4; u8 x9c8; char p9c9[3]; Q *x9cc;
};
extern "C" double __frsqrte(double);
static inline C4 *c1p(H *h) { C4 *c1 = h->b->c1; return &c1[h->i]; }

extern f32 D_804782E0[16];
extern char sda_m6630;
extern char *sda_m7538;
extern char *sda_m69c0;
extern void fn_801c1e24(E **);
extern "C" int fn_80206140(char *, int, int);
extern "C" char *fn_80071b28(char *, V4 *, V4 *, float *);
extern u8 fn_80085eb8(char *, V4 *, V4 *, HT *, int, float);
extern "C" void fn_8021fbc4(char *, void *, void *, C4 *);
extern "C" int fn_801c1b38(Sl *);
extern "C" s16 fn_801c1acc(Sl *, s16);
extern "C" void fn_8019a8f8(Q *, bool, C4 *);
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline void nrm(V4 *pn, const V4 *pd) {
    float inv;
    pn->x = pd->x; pn->y = pd->y; pn->z = pd->z; pn->w = pd->w;
    inv = 1.0f / My_sqrtf(pn->z * pn->z + (pn->x * pn->x + pn->y * pn->y));
    pn->x *= inv;
    pn->y *= inv;
    pn->z *= inv;
}
static inline u8 valid(O *o) {
    if (o->x58 == 0) return 0;
    if (o->x5c != o->x58->h6) { o->x58 = 0; return 0; }
    return 1;
}
static inline Sl *at(Sl *a, int i) { return &a[i]; }
static inline H *hp(O *o, int i) { return o->xa8[i]; }
static inline f32 len4(const V4 *p) { return My_sqrtf(p->z * p->z + (p->x * p->x + p->y * p->y)); }
static inline void killt(O *o, int i) {
    if (i != 0) {
        int k;
        for (k = i - 7; k < i; k++) at(o->s, k)->life = 0;
    }
}
static inline u8 eqv(float x, float y, float z, const V4 *a) {
    u8 r = 0;
    if (x == a->x && y == a->y && z == a->z) r = 1;
    return r;
}
static inline V4 *pos(H *h) { V4 *p; p = &h->b->p[h->i]; return p; }

extern "C" int fn_801c0bc8(O *o, u8 flag, float dt) {
    /* ORIGINAL READS UNSET VALUE: d.w (0x74) / dd.w (saved f29) are never written but copied (DOL lfs 0x74(r1) / stfs f29 0x34(r1) before f29 is loaded; fix for PC port) */
    HT out;
    V4 tmp;
    V4 hit;
    V4 dv;
    V4 d;
    V4 nn;
    V4 sp;
    V4 n;
    V4 dd;
    float h;
    u32 x;
    u32 pw;
    float dx, dy, dz;
    float sx, sy, sz;
    float cx, cy, cz;
    float g;
    float k3, k4, k5;
    float drag;
    V4 *p;
    int left;
    u32 i;
    drag = o->x6c;
    g = 9.82f * dt;
    left = o->x9ac;
    i = 0;
    float w;
    while (i < 0x40 && left != 0) {
        H *hh = hp(o, i);
        p = &hh->b->p[hh->i];
        if (*(u32 *)&p->w != 0xffffffff) {
            Sl *s;
            left--;
            s = at(o->s, i); s->vx *= drag; s->vz *= drag; s->vy -= g;
            {
                V4 e(s->vx * dt, s->vy * dt, s->vz * dt);
                p->x += e.x;
                p->y += e.y;
                p->z += e.z;
            }
            if (flag) {
                s16 l = s->life - 1; s->life = l; if (l <= 0) {
                    *(u32 *)&p->w = 0xffffffff;
                    o->x9ac--;
                } else {
                    if (o->x87 != 0 && (int)i == 0) {
                        char *r = fn_80071b28(sda_m7538, p, &tmp, &h);
                        if (p->y < h) {
                            hit.set(p->x, h + 0.1f, p->z);
                            fn_8021fbc4(sda_m69c0 + 0x198, &hit, &tmp, c1p(hh));
                            s->life = 0;
                            killt(o, i);
                        } else {
                            dv.set(s->vx * dt, s->vy * dt, s->vz * dt);
                            if (fn_80085eb8(r, p, &dv, &out, 1, 0.0f)) {
                                fn_8021fbc4(sda_m69c0 + 0x198, &out, (void *)out.x10, c1p(hh));
                                s->life = 0;
                                killt(o, i);
                            }
                        }
                    }
                    {
                        C4 *c = c1p(hh); c->a += fn_801c1b38(s);
                        {
                            int a = fn_801c1acc(s, o->x68); u32 t = a + (*(u32 *)&p->w >> 16);
                            x = t;
                            x = t | (t << 16);
                            p->w = *(f32 *)&x;
                        }
                    }
                }
            }
        }
        i++;
    }
    if (o->x9bc <= 0) {
        if (flag) {
            V4 dir;
            if (valid(o)) {
                E *e;
                o->m0 = o->x58->x18c[o->x60];
                e = o->x58;
                o->v40.x = e->v14.x;
                o->v40.y = e->v14.y;
                o->v40.z = e->v14.z;
                o->v40.w = e->v14.w;
            }
            dir.x = 1.0f;
            dir.y = 1.0f;
            dir.z = 1.0f;
            cx = o->m0.m[0][3];
            cz = o->m0.m[2][3];
            cy = o->m0.m[1][3];
            if (!eqv(cx, cy, cz, &o->v40)) {
                d.set(cx - o->v40.x, cy - o->v40.y, cz - o->v40.z);
                V4 *pd = &d;
                V4 *pn = &n;
                nrm(pn, pd);
                dir.x = pn->x;
                dir.y = pn->y;
                dir.z = pn->z;
            }
            if (o->x9c == 0) {
                u8 ca;
                int cnt = 1;
                float sc, ds, fr, k2, k1;
                s16 life;
                int kk;
                sx = 0.0f;
                sy = 0.0f;
                sz = 0.0f;
                if (o->x54 != -1) {
                    H *ph = o->xa8[o->x54];
                    float spc = 0.01f * (float)o->x64;
                    V4 *pp = pos(ph);
                    if (o->x88 != 0) spc *= 0.5f;
                    u8 r2 = 0;
                    if (cx == pp->x && cy == pp->y && cz == pp->z) r2 = 1;
                    if (!r2) {
                        V4 e(cx - pp->x, cy - pp->y, cz - pp->z);
                        float len = My_sqrtf(e.len2());
                        if (len) {
                            V4 *pq = &dd;
                            float inv;
                            *pq = e;
                            inv = 1.0f / len4(pq);
                            pq->x *= inv;
                            pq->y *= inv;
                            pq->z *= inv;
                            {
                                V4 *pm = &nn;
                                pm->x = pq->x; pm->y = pq->y; pm->z = pq->z; pm->w = pq->w;
                                sx = pm->x * spc;
                                sy = pm->y * spc;
                                sz = pm->z * spc;
                            }
                            cnt = rndi(len / spc) + 1;
                        }
                        cx = pp->x + sx;
                        cy = pp->y + sy;
                        cz = pp->z + sz;
                    }
                }
                pw = (o->x64 << 16) | o->x64;
                k1 = (float)(o->x9c0 - 1) / (float)o->x70;
                fr = 1.0f - k1;
                sc = 1.0f;
                life = (s16)o->x68;
                if (o->x88 != 0) {
                    if (o->x9b8 != 0) sc = 0.75f / (float)o->x9b8 * (float)o->x9b4 + 0.25f;
                } else {
                    if (fr <= 0.2f) sc = 5.0f * fr;
                    else sc = 1.0f - (1.2f * fr - 0.2f);
                }
                ds = k1 / (float)cnt;
                C3 c3 = o->x84;
                k2 = ((float)o->x66 - (float)o->x64) / (float)(s16)life;
                C4 c14;
                c14.r = 0; c14.g = 0; c14.b = 0xff; c14.a = 0xff;
                {
                Q *q = o->x9cc;
                fn_8019a8f8(q, o->x88 ? true : false, &c14);
                k3 = 3.0f * k2;
                k4 = 1.5f * k2;
                {
                    k5 = 2.5f * k2;
                    for (kk = 0; kk < cnt; kk++) {
                        float f;
                        C3 col;
                        int al;
                        H *nh;
                        V4 *np;
                        Sl *s;
                        float fade;
                        if (++o->x9c8 & 1) {
                            float m;
                            if (o->x9c8 & 2) { f = k3; m = 0.75f; al = 0x40; }
                            else { f = k4; m = 0.3f; al = 0x60; }
                            col.r = (u8)(int)(c3.r * m);
                            col.g = (u8)(int)(c3.g * m);
                            col.b = (u8)(int)(c3.b * m);
                        } else if (o->x9c8 & 2) {
                            f = k5; col.r = c3.r >> 1; col.g = c3.g >> 1; col.b = c3.b >> 1; al = 0x40;
                        } else {
                            f = k2; col.r = c3.r; col.g = c3.g; col.b = c3.b; al = 0x80;
                        }
                        al = (u8)al >> 1;
                        ca = al + (u8)(int)(al * sc);
                        nh = hp(o, o->x9b0);
                        np = pos(nh);
                        fade = -(float)ca / (float)life;
                        if (*(u32 *)&np->w == 0xffffffff) o->x9ac++;
                        { Sl *sa = o->s; s = &sa[o->x9b0]; }
                        if (o->x88 != 0) {
                            sp.scaled(dir, o->x78); V4 *ps = &sp; s->sv(ps->x * sc, ps->y * sc, ps->z * sc);
                        } else {
                            s->sv(o->x74 * sc, o->x78 * sc, o->x7c * sc);
                        }
                        s->life = life;
                        s->x10 = fade;
                        s->x14 = 0.0f;
                        s->x18 = f;
                        s->x1c = 0.0f;
                        np->x = cx;
                        np->y = cy;
                        np->z = cz;
                        np->w = *(f32 *)&pw;
                        nh->mt(fn_80206140(&sda_m6630, 0, 0xff));
                        {
                            C4 *c = c1p(nh);
                            c->r = col.r;
                            c->g = col.g;
                            c->b = col.b;
                            c->a = ca;
                        }
                        { C4 *c0 = nh->b->c0; c0[nh->i] = c14; }
                        o->x54 = o->x9b0;
                        if (++o->x9b0 >= 0x40) o->x9b0 = 0;
                        sc -= ds;
                        cx += sx;
                        cy += sy;
                        cz += sz;
                    }
                }
                }
                if (--o->x9c0 <= 0) {
                    if (--o->x9b4 < 0) o->x9c = 1;
                    else o->x9bc = fn_80206140(&sda_m6630, o->x94, o->x98);
                }
            }
        }
    } else if (flag) {
        if (--o->x9bc <= 0) {
            o->x9c0 = o->x9c4;
            o->x54 = -1;
        }
    }
    { int r = 0; if (o->x9c0 > 0 || o->x9ac != 0) r = 1; return r; }
}
