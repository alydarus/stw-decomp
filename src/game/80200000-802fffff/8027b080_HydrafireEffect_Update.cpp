/* 8027b080 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydrafireEffect_Update */
//CPP
#include "match/ctx.h"

/* Same shape as 801c2de4. np / tp / ap / t1p / n1p / t2p / n2p: the DOL keeps these vectors in memory, w included, although the
   fields are in registers (nv stored at 0x8027b2d4, 0x8027b2e0, 0x8027b2ec and never read back; t1.w at 0x8027b540). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
/* spark / debris trail emitter update (same TU as exact 8027bcc0 size curve and 8027bea0 gravity+drag):
   moves the 80 live particles, bounces them off the collision grid (type 10 = water splash,
   type 4 = solid: reflect with a random scatter), ages them, then spawns new ones along the
   path the owner bone moved since the last spawn. Returns true while any particle is alive. */
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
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
static inline int rndi(f32 q) {
    return (q >= 0.0f) ? (int)(0.5f + q) : (int)(q - 0.5f);
}
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; } };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; } };
/* vertex buffer page (16 vertices); the particle's vertex is entry h6 */
struct X {
    char *data;
    char p4[2];
    u16 h6;
};
struct Vt {
    f32 x, y, z;
    u32 w;      /* packed size from 8027bcc0, -1 = dead */
};
/* one particle (8027bcc0 / 8027be34 / 8027bea0 take a pointer to it) */
struct P {
    V3 vel;
    f32 drag;   /* 8027bea0 multiplies the velocity by it */
    u16 s0;     /* size at birth */
    u16 s1;     /* size at death */
    s16 life0;
    s16 life;
    f32 fade;   /* alpha step per tick */
    f32 x1c;
};
/* collision result of 80085eb8 */
struct Hit {
    char p0[0x1c];
    int type;
};
/* bone matrix (rotation rows + translation in [r][3]) */
struct M {
    f32 m[3][4];
    f32 pad[4];
};
struct Ch {
    char p0[0x18c];
    M *bones;
};

struct E {
    int last;       /* slot of the newest particle, -1 = none yet */
    Ch *owner;
    s8 bone;
    char p9;
    u16 gap;        /* spawn spacing (x 0.0075) and birth size */
    u16 dsize;      /* death size */
    char pe[2];
    f32 speed;
    int life;
    f32 drag;
    u8 stop;
    char p1d[0x30 - 0x1d];
    X *slot[0x50];
    P part[0x50];
    char pb70[0xba4 - 0xb70];
    int live;
    u32 next;
    char pbac[4];
    void *fx;
    P *Parts() { return part; }
};
extern char *sda_m7538;     /* collision grid */
extern f32 sda_m7b2c;       /* water damping */
extern f32 sda_m7b28;       /* bounce damping */
extern char sda_m6630[8];   /* random generator (small-data object: r13-relative) */
extern char *sda_m69c0;     /* world */
extern "C" {
u8 HullSet_Sweep(char *cell, V4 *from, V4 *delta, Hit *hit, int mode, f32 r);
int WorldFires_Start(char *w, V4 *pos, int n, void *f, f32 a, f32 b);
f32 Rng_float(char *rng);       /* random 0..1 */
u32 Rng_range(char *rng, int lo, int hi);
double cos(double);
double sin(double);
void SpriteSheet_GetFrameRect(void *fx, u32 f, u8 *uv);
}
void HydrafireParticle_ApplyLiftAndDrag(f32 *v);
extern "C" u8 HydrafireParticle_StepAlpha(P *p);
extern "C" u32 HydrafireParticle_GetSize(P *p, u32 i);
struct Buf { Vt v[16]; u32 uv[16]; u8 col[16][4]; u8 x180[16]; u8 *flags() { return x180; } };
static inline Vt *vert(X *x) { return (Vt *)(x->data + (x->h6 << 4)); }
/* normalise in place */
static inline void unit(V4 *v) {
    f32 inv = 1.0f / My_sqrtf((f32)(v->x * v->x) + (f32)(v->y * v->y) + (f32)(v->z * v->z));
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline V3 operator*(const V4 &v, f32 k) { return V3(v.x * k, v.y * k, v.z * k); }
static inline Vt *at(X *x) { Vt *v = (Vt *)x->data; v += x->h6; return v; }
static inline void setCol(X *x, const u8 *c) {
    u8 *cl = (u8 *)x->data + (x->h6 << 2);
    cl[0x140] = c[0];
    cl[0x141] = c[1];
    cl[0x142] = c[2];
    cl[0x143] = c[3];
}
static inline void setPos(X *x, f32 px, f32 py, f32 pz) { Vt *v = vert(x); v->x = px; v->y = py; v->z = pz; }
static inline void setUV(X *x, const u32 *uv) { *(f32 *)&vert(x)->w = *(const f32 *)uv; }
static inline void setFlag(X *x, u8 f) { ((Buf *)x->data)->flags()[x->h6] = f; }
static inline u32 *uvs(X *x) { u8 *b = (u8 *)x->data; b += x->h6 << 2; return (u32 *)(b + 0x100); }
static inline V3 operator*(const V3 &v, f32 k) { return V3(v.x * k, v.y * k, v.z * k); }
static inline V3 neg(const V3 &v) { return V3(-v.x, -v.y, -v.z); }
static inline void moveBy(Vt *v, const V3 &d) { v->x += d.x; v->y += d.y; v->z += d.z; }
/* cosine and sine of one random turn */
static inline void cosSin(f32 a, f32 *c, f32 *s) { *c = cos(a); *s = sin(a); }
static inline void kill(E *e, Vt *v) {
    v->w = 0xffffffff;
    e->live--;
}
extern "C" u8 HydrafireEffect_Update(E *e, f32 dt, u8 tick) {
    X *x; Vt *v; P *p;
    int n = e->live;
    u32 i;
    Hit hit;
    V4 old, now, d, nv, n1, n2, axis, tip, t1, t2;
    u32 wt;
    V4 *np = &nv, *tp = &tip, *ap = &axis;
    V4 *t1p = &t1, *n1p = &n1, *t2p = &t2, *n2p = &n2;
    for (i = 0; i < 0x50 && n != 0; i++) {
        x = e->slot[i];
        v = (Vt *)(x->data + (x->h6 << 4));
        if (v->w != 0xffffffff) {
            n--;
            p = e->Parts() + i;
            V3 vel = p->vel;
            old = *(V4 *)v;
            moveBy(v, vel * dt);
            if (!(vel.z > 0.0f)) {
                now = *(V4 *)v; d.x = now.x - old.x; d.y = now.y - old.y; d.z = now.z - old.z;
                if (HullSet_Sweep(sda_m7538 + ((u32)(int)(320.0f + old.x) >> 4) * 0x2a80 +
                                    ((u32)(int)(320.0f + old.z) >> 4) * 0x110,
                                &old, &d, &hit, 2, 0.0f)) {
                    if (hit.type == 10) {
                        /* water: keep moving up, slowed */
                        f32 k;
                        if (vel.y < 0.0f) vel.y = -vel.y;
                        k = sda_m7b2c;
                        vel *= k;
                        p->vel = vel;
                        WorldFires_Start(sda_m69c0 + 0x188, &now, 4, 0, 1.0f, 0.0f);
                    } else if (hit.type == 4) {
                        /* solid: reverse, then scatter by two random turns of +-45 degrees */
                        f32 k = sda_m7b28;
                        nv = neg(vel);
                        V3 b = nv * k;
                        f32 c1, s1, c2, s2, t;
                        cosSin(1.5707964f * Rng_float(sda_m6630) + -0.7853982f, &c1, &s1);
                        t = b.x * -s1 + b.z * c1;
                        cosSin(1.5707964f * Rng_float(sda_m6630) + -0.7853982f, &c2, &s2);
                        f32 y = b.y;
                        b.y = y * c2 - t * s2;
                        t = y * s2 + t * c2;
                        p->vel.x = b.x * c1 + b.z * s1;
                        p->vel.y = b.y;
                        p->vel.z = t;
                    }
                }
            }
            if (tick) {
                if (--p->life <= 0) {
                    kill(e, v);
                } else {
                    u8 *c;
                    HydrafireParticle_ApplyLiftAndDrag(&p->vel.x);
                    c = (u8 *)x->data + (x->h6 << 2);
                    c[0x143] += HydrafireParticle_StepAlpha(p);
                    wt = HydrafireParticle_GetSize(p, i);
                    if ((i & 1) && (wt & 0xffff) > p->s1) {
                        kill(e, v);
                    } else if ((i & 2) && (wt & 0xffff) > p->s0 + ((p->s1 - p->s0) >> 1)) {
                        kill(e, v);
                    } else {
                        *(f32 *)&v->w = *(f32 *)&wt;
                    }
                }
            }
        }
    }
    if (tick && !e->stop) {
        Ch *ch = e->owner;
        int cnt = 1;
        M *m = &ch->bones[e->bone];
        V3 cur, step;
        cur = V3(m->m[0][3], m->m[1][3], m->m[2][3]);
        X *x;
        int j;
        if (e->last != -1) {
            /* fill the gap since the last spawn with particles every k units */
            Vt *lv = at(e->slot[e->last]);
            V4 dl(cur.x - lv->x, cur.y - lv->y, cur.z - lv->z);
            f32 k = 0.0075f * (f32)e->gap;
            *t1p = dl;    /* ORIGINAL READS UNSET VALUE: dl.w (stfs f25 at 0x8027b540, f25 never written) (fix for PC port) */
            unit(t1p);
            *n1p = *t1p;
            step = *n1p * k;
            cnt = rndi(My_sqrtf(dl.x * dl.x + dl.y * dl.y + dl.z * dl.z) / k);
            cur.x = lv->x - step.x;
            cur.y = lv->y - step.y;
            cur.z = lv->z - step.z;
        }
        V4 up;      /* launch axis in bone space */
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.05f;
        for (j = 0; j < cnt; j++) {
            u32 rnd = Rng_range(sda_m6630, 0, 0xff);    /* 1 in 2: larger flash */
            u32 big;
            x = e->slot[e->next];
            u32 k;
            s16 life;
            f32 fade;
            P *q;
            if (vert(x)->w == 0xffffffff) e->live++;
            big = rnd & 2;
            u8 c[4] = {0x80, 0x64, 0x64, 0x64};
            if (e->next & 1) {
                c[0] >>= 1;
                c[1] >>= 1;
                c[2] >>= 1;
                c[3] >>= 1;
            } else if (e->next & 2) {
                c[3] >>= 1;
                c[2] >>= 1;
            }
            {
                f32 f = 0.25f * Rng_float(sda_m6630) + 0.75f;
                k = e->next;
                life = (int)((f32)e->life * f);
            }
            if (k & 3) life >>= 1;
            fade = -(f32)c[3] / (f32)(life >> 1);
            P *n_ = e->Parts() + k;
            m = &ch->bones[e->bone];
            /* launch direction = bone axis (0, 1, 0.05) */
            V3 org(m->m[0][3], m->m[1][3], m->m[2][3]);
            set3(tp, org.x + (up.z * m->m[0][2] + (up.x * m->m[0][0] + up.y * m->m[0][1])), org.y + (up.z * m->m[1][2] + (up.x * m->m[1][0] + up.y * m->m[1][1])), org.z + (up.z * m->m[2][2] + (up.x * m->m[2][0] + up.y * m->m[2][1])));
            ap->x = tp->x - org.x;
            ap->y = tp->y - org.y;
            ap->z = tp->z - org.z;
            *t2p = *ap;    /* ORIGINAL READS UNSET VALUE: axis.w (lfs f4,0x5c(r1) at 0x8027b8fc, slot never written) (fix for PC port) */
            unit(t2p);
            *n2p = *t2p;
            q = e->Parts() + e->next;
            n_->vel = *n2p * e->speed;
            n_->life0 = life;
            n_->life = life;
            n_->fade = fade;
            n_->x1c = 0.0f;
            n_->drag = e->drag;
            { u16 ds = e->dsize; n_->s0 = e->gap;
            n_->s1 = ds; }
            u32 uv = HydrafireParticle_GetSize(q, e->next);
            setCol(x, c);
            setPos(x, cur.x, cur.y, cur.z);
            setUV(x, &uv);
            setFlag(x, 0);
            SpriteSheet_GetFrameRect(e->fx, big, (u8 *)uvs(x));
            e->last = e->next;
            if (++e->next >= 0x50) e->next = 0;
            cur.x += step.x;
            cur.y += step.y;
            cur.z += step.z;
        }
    }
    return e->live != 0;
}
