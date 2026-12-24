/* 80218444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessAttack_Update */
//CPP
#include "match/ctx.h"

// Spinning charm with its orbiting sparks. Random values are added and scaled right after each call.
// u32 copies of the index: the DOL works out the same entry address twice (o + i * 0x98 at 0x80218984 and 0x80218b34,
// at 0x80218cdc and 0x80218d24), so one use of the index was not the signed loop counter itself.
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct M44 { f32 m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct P8 { int a, b; };
struct B8 { u8 b[8]; };
struct BB { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; };
struct I { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; V4 p0; V4 p1; f32 sc; char p78[4]; C4 col; f32 a[3]; char p8c[4]; int t; int n; };
struct C { char p[0x48]; f32 x48; f32 x4c; char p50[0x10]; };
struct E {
    int x0;
    f32 ang[3];
    f32 spd[3];
    f32 tgt[3];
    BB x28;
    BB x7c;
    I xd0[10];
    I x6c0[10];
    I xcb0[4];
    int xf10;
    V3 *xf14;
};
extern C D_803dfe1c;
extern "C" int sda_m6630;
extern "C" void *sda_m6a54;
extern "C" C4 sda2_m20d0;
extern "C" f32 Rng_float(int *);
extern "C" int Rng_range(int *, int, int);
extern "C" M44 *Matrix_SetIdentity(M44 *);
extern "C" f32 *Matrix_Translate(M44 *, V3 *);
extern "C" f32 *Matrix_RotateY(M44 *, f32);
extern "C" f32 *Matrix_RotateX(M44 *, f32);
extern "C" f32 *Matrix_RotateZ(M44 *, f32);
extern "C" f32 Vec3_Length(V4 *);
extern "C" V3 *Vec3_NormaliseInPlace(V4 *);
extern "C" void SpriteEffectsManager_StartMagicDust(void *, V3 *, V3 *, C *, B8 *);
static inline int rndr(int lo, int hi) { return Rng_range(&sda_m6630, lo, hi); }
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float wrap(float a) {
    return a - 6.2831855f * rndi(a / 6.2831855f);
}
static inline void upd(f32 *v, f32 *t) {
    f32 x = *v;
    if (x < *t) {
        x += 0.01f;
        *v = x;
        if (x >= *t) *t = -(0.6f * Rng_float(&sda_m6630) + 0.4f);
    } else {
        x -= 0.01f;
        *v = x;
        if (x <= *t) *t = 0.6f * Rng_float(&sda_m6630) + 0.4f;
    }
}
static inline void scaleRows(M44 *m, float s) { float *b = m->m[1]; float *c = m->m[2]; float *a = m->m[0]; int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= s; c[k] *= s; } }
static inline void scaleRowsY(M44 *m, float s, float t) { float *b = m->m[1]; float *c = m->m[2]; float *a = m->m[0]; int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= t; c[k] *= s; } }
static inline void setc(C4 *d, C4 c) { d->r = c.r; d->g = c.g; d->b = c.b; d->a = c.a; }
static inline void set4c(C4 *d, u8 r, u8 g, u8 b, u8 a) { d->r = r; d->g = g; d->b = b; d->a = a; }
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void cp4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }

extern "C" void PriestessAttack_Update(E *o, u8 flag, float dt) {
    M44 m;
    V4 d;
    V4 p;
    V4 v;
    B8 z;
    C4 c1 = { 0, 0, 0, 0x80 };
    u32 c2;
    /* ORIGINAL READS UNSET VALUE: w is never written; stored as d.w / p.w / xcb0[i].p1.w (DOL stfs f27 at 0x80218be8, f27 saved but never set; fix for PC port) */
    float w;
    float lim = 1.2f * dt;
    upd(&o->spd[0], &o->tgt[0]);
    upd(&o->spd[1], &o->tgt[1]);
    upd(&o->spd[2], &o->tgt[2]);
    o->ang[0] = wrap(o->ang[0] + dt * (6.2831855f * o->spd[0]));
    o->ang[1] = wrap(o->ang[1] + dt * (6.2831855f * o->spd[1]));
    o->ang[2] = wrap(o->ang[2] + dt * (6.2831855f * o->spd[2]));
    Matrix_SetIdentity(&m);
    scaleRows(&m, 0.16000001f);
    Matrix_Translate(&m, o->xf14);
    c2 = *(u32 *)&sda2_m20d0;
    setc(&o->x28.c, c1);
    o->x28.m = m;
    Matrix_SetIdentity(&m);
    Matrix_RotateY(&m, o->ang[0]);
    Matrix_RotateX(&m, o->ang[1]);
    Matrix_RotateZ(&m, o->ang[2]);
    scaleRows(&m, 0.2f);
    Matrix_Translate(&m, o->xf14);
    setc(&o->x7c.c, *(C4 *)&c2);
    o->x7c.m = m;
    setc(&o->xcb0[0].c, o->xcb0[0].col);
    o->xcb0[0].m = m;
    for (int i = 1; i < 4; i++) {
        float f;
        Matrix_SetIdentity(&m);
        f = (float)i / 4.0f;
        o->xcb0[i].a[0] = wrap(o->xcb0[i].a[0] + 6.2831855f * (o->spd[0] * f));
        o->xcb0[i].a[1] = wrap(o->xcb0[i].a[1] + 6.2831855f * (o->spd[1] * f));
        o->xcb0[i].a[2] = wrap(o->xcb0[i].a[2] + 6.2831855f * (o->spd[2] * f));
        Matrix_RotateY(&m, o->xcb0[i].a[0]);
        Matrix_RotateX(&m, o->xcb0[i].a[1]);
        Matrix_RotateZ(&m, o->xcb0[i].a[2]);
        scaleRows(&m, o->xcb0[i].sc);
        {
        u32 j = i;
        set4(&d, o->xcb0[j].p1.x - o->xcb0[j].p0.x, o->xcb0[j].p1.y - o->xcb0[j].p0.y, o->xcb0[j].p1.z - o->xcb0[j].p0.z, w);
        if (Vec3_Length(&d) <= lim) {
            cp4(&o->xcb0[j].p0, &o->xcb0[j].p1);
            f32 x, y, z;
            z = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            y = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            x = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            set4(&o->xcb0[j].p1, x, y, z, w);
        } else {
            V3 *n = Vec3_NormaliseInPlace(&d);
            float kx = n->x * lim;
            float kz = n->z * lim;
            float ky = n->y * lim;
            o->xcb0[j].p0.x += kx;
            o->xcb0[j].p0.y += ky;
            o->xcb0[j].p0.z += kz;
        }
        set4(&p, o->xf14->x + o->xcb0[j].p0.x, o->xf14->y + o->xcb0[j].p0.y, o->xf14->z + o->xcb0[j].p0.z, w);
        Matrix_Translate(&m, (V3 *)&p);
        setc(&o->xcb0[j].c, o->xcb0[i].col);
        o->xcb0[j].m = m;
        }
    }
    for (int i = 0; i < 10; i++) {
        if (o->x6c0[i].n != 0) {
            int a;
            int n, t, h;
            if (flag) {
                int timer = o->x6c0[i].t + 1;
                o->x6c0[i].t = timer;
                if (timer >= o->x6c0[i].n) {
                    o->x6c0[i].n = 0;
                    continue;
                }
            }
            {
            u32 j = i;
            Matrix_SetIdentity(&m);
            m.m[0][3] = 0.0f;
            m.m[1][3] = 0.3f;
            m.m[2][3] = 0.0f;
            o->x6c0[j].a[0] = wrap(o->x6c0[j].a[0] + dt * (6.2831855f * o->spd[0]));
            o->x6c0[j].a[1] = wrap(o->x6c0[j].a[1] + dt * (6.2831855f * o->spd[1]));
            o->x6c0[j].a[2] = wrap(o->x6c0[j].a[2] + dt * (6.2831855f * o->spd[2]));
            Matrix_RotateY(&m, o->x6c0[j].a[0]);
            Matrix_RotateX(&m, o->x6c0[j].a[1]);
            Matrix_RotateZ(&m, o->x6c0[j].a[2]);
            scaleRowsY(&m, 0.2f, o->x6c0[j].sc);
            Matrix_Translate(&m, o->xf14);
            n = o->x6c0[j].n;
            t = o->x6c0[j].t;
            h = n >> 1;
            if (t < h) a = (int)(128.0f * ((float)(t * 2) / (float)n));
            else a = (int)(128.0f * (1.0f - (float)(t - h) / (float)h));
            {
                C4 k = { 0x80, 0x80, 0x80, 0 };
                k.a = a;
                o->x6c0[i].m = m;
                setc(&o->x6c0[i].c, k);
            }
            Matrix_SetIdentity(&m);
            m.m[0][3] = 0.0f;
            m.m[1][3] = 0.3f;
            m.m[2][3] = 0.0f;
            Matrix_RotateY(&m, wrap(o->x6c0[j].a[0] + o->xd0[j].a[0]));
            Matrix_RotateX(&m, wrap(o->x6c0[j].a[1] + o->xd0[j].a[1]));
            Matrix_RotateZ(&m, wrap(o->x6c0[j].a[2] + o->xd0[j].a[2]));
            scaleRowsY(&m, 0.2f, o->xd0[j].sc);
            Matrix_Translate(&m, o->xf14);
            o->xd0[j].col.a = a;
            {
            u32 q = i;
            o->xd0[q].m = m;
            setc(&o->xd0[q].c, o->xd0[j].col);
            }
            }
        }
    }
    if (flag && (rndr(0, 0x3f) & 7)) {
        for (int i = 0; i < 10; i++) {
            if (o->x6c0[i].n == 0) {
                o->x6c0[i].t = 0;
                o->x6c0[i].n = (rndr(0x1e, 0x3c) + 1) & ~1;
                o->x6c0[i].a[0] = 6.2831855f * Rng_float(&sda_m6630);
                o->x6c0[i].a[1] = 6.2831855f * Rng_float(&sda_m6630);
                o->x6c0[i].a[2] = 6.2831855f * Rng_float(&sda_m6630);
                o->x6c0[i].sc = 0.8f * Rng_float(&sda_m6630) + 0.2f;
                o->xd0[i].a[0] = 0.02f;
                o->xd0[i].a[1] = 0.0f;
                o->xd0[i].a[2] = 0.02f;
                o->xd0[i].sc = 0.75f * o->x6c0[i].sc;
                { u32 q = i; set4c(&o->xd0[q].col, Rng_range(&sda_m6630, 0x78, 0x80), Rng_range(&sda_m6630, 0x5a, 0x64), Rng_range(&sda_m6630, 0x50, 0x5a), 0); }
            }
        }
    }
    {
        C *c = &D_803dfe1c;
        if ((float)o->x0 <= 0.0f) {
            float lo = c->x48;
            o->x0 = (c->x4c - lo) * Rng_float(&sda_m6630) + lo;
            z.b[0] = 0;
            z.b[1] = 0;
            z.b[2] = 0;
            z.b[3] = 0;
            z.b[4] = 0;
            z.b[5] = 0;
            z.b[6] = 0;
            z.b[7] = 0;
            v.x = 1.0f;
            v.y = 1.0f;
            v.z = 1.0f;
            SpriteEffectsManager_StartMagicDust(sda_m6a54, o->xf14, (V3 *)&v, c, &z);
        }
    }
    o->x0 = (float)o->x0 - dt;
}
