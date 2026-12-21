/* 802474bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802474bc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* One item of the list the debug text of 801ab1ec calls m_hydra_gibs. E is a piece; 802474bc fills it and 80247fb4
   moves it: life runs down to 0, pos and velocity move until landed is set, angle turns by spin, matrix is built from
   scale, angle and pos. start_colour is the colour before the fade. model: what 80062af0 returns.
   A is the Character: pos and bone_matrices are the fields of character_generated.h. */
#include "match/ctx.h"

/* 802474bc: fills the effect's particles. Five rings (counts 8030bd3c, radii 8030bd28), then ten single pieces.
   Rand(hi) draws from 0 to hi; the three random turns use it. Same kind of helper: rs(k) in matched 80239b0c (k * fn_80206100).
   The w of pos/dir/pos2/dir2 is never set, as in the DOL (see the note in the function). */

struct V3 { float x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
static inline V3 operator*(const V4 &v, f32 k) { return V3(v.x * k, v.y * k, v.z * k); }
struct M44 { float m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct C3 { u8 r, g, b; };
struct N8 { u32 a, b; };
struct E { N8 model; char p8[4]; C4 colour; char p10[4]; M44 matrix; u8 landed; C4 start_colour; char p59[3]; float life, scale, spin, angle, drag; V4 pos; V4 velocity; };
struct O { char p0[8]; E *pieces; };
struct A { char p0[0x14]; V4 pos; char p24[0x18c - 0x24]; M44 *bone_matrices; };
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
extern "C" int sda_m6630;
extern "C" char *sda_m69c0;
extern "C" char *sda_m6a54;
extern "C" f32 D_8030bd28[5];
extern "C" int D_8030bd3c[5];
extern "C" char D_80359ce0[];
extern "C" f32 fn_80206100(int *);
extern "C" int fn_80206140(int *, int, int);
extern "C" N8 *fn_80062af0(void *, int);
extern "C" u8 fn_801ab124(char *, V4 *);
extern "C" void fn_80195818(char *, A *, int, V4 *, short, C3);
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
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
static inline f32 rnd(void) { return fn_80206100(&sda_m6630); }
static inline f32 Rand(f32 hi) { return fn_80206100(&sda_m6630) * hi; }
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float wrap(float a) {
    f32 q = a / 6.2831855f;
    return a - 6.2831855f * rndi(q);
}
static inline f32 Cos(f32 a) { return fn_802d17a8(a); }
static inline f32 Sin(f32 a) { return fn_802d1d10(a); }
static inline void roty(V4 *v, f32 a) {
    float ox = v->x;
    float c = Cos(a);
    float s = Sin(a);
    v->x = v->x * c + v->z * s;
    v->z = ox * -s + v->z * c;
}
static inline void xf(V4 *o, const M44 *m, const V4 *v) {
    float z = m->m[2][3]; float y = m->m[1][3]; float x = m->m[0][3];
    z += v->z * m->m[2][2] + (v->x * m->m[2][0] + v->y * m->m[2][1]);
    y += v->z * m->m[1][2] + (v->x * m->m[1][0] + v->y * m->m[1][1]);
    x += v->z * m->m[0][2] + (v->x * m->m[0][0] + v->y * m->m[0][1]);
    o->x = x; o->y = y; o->z = z;
}

static inline void cp4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void setxc(E *e, C4 c) { e->colour.r = c.r; e->colour.g = c.g; e->colour.b = c.b; e->colour.a = c.a; }
static inline void hit(A *a, int b, V4 *v, C3 c) { if (fn_801ab124(sda_m69c0, &a->pos)) fn_80195818(sda_m6a54, a, b, v, 8, c); }
static inline u8 same(const V4 *a, const M44 *m) {
    u8 r = 0;
    if (a->x == m->m[0][3] && a->y == m->m[1][3] && a->z == m->m[2][3]) r = 1;
    return r;
}
static inline f32 Mag2(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return zz + (xx + yy);
}
static inline void nrm(V4 *o, const V4 *d) {
    V4 n;
    V4 *p = &n;
    p->x = d->x; p->y = d->y; p->z = d->z; p->w = d->w;
    float inv = 1.0f / My_sqrtf(Mag2(p));
    p->x *= inv;
    p->y *= inv;
    p->z *= inv;
    o->x = p->x;
    o->y = p->y;
    o->z = p->z;
}

extern "C" void fn_802474bc(O *o, A *a, int b, float sc) {
    /* ORIGINAL READS UNSET VALUE: pos.w / dir.w / pos2.w / dir2.w are never written but copied to e->pos.w / e->velocity.w (DOL lfs 0x100 / 0xfc / 0xf8 / 0xf4 (r1), slots never stored; fix for PC port) */
    V4 pos;
    V4 dir;
    V4 pos2;
    V4 dir2;
    M44 m = a->bone_matrices[b];
    int i = 0;
    int k;
    int j;
    for (k = 0; k < 5; k++) {
        float r = D_8030bd28[k];
        float ang = 0.0f;
        float step = 6.2831855f / (float)(D_8030bd3c[k] + 1);
        for (j = 0; j < D_8030bd3c[k]; j++) {
            E *e;
            V4 v;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = r;
            roty(&v, wrap(ang));
            xf(&pos, &m, &v);
            cp4(&o->pieces[i].pos, &pos);
            e = &o->pieces[i];
            e->scale = 7.0f * rnd() + 1.0f;
            dir = V3(1.0f, 1.0f, 1.0f);
            if (!same(&pos, &m)) {
                V4 d;
                V4 *pd = &d;
                pd->x = pos.x - m.m[0][3];
                pd->y = pos.y - m.m[1][3];
                pd->z = pos.z - m.m[2][3];
                nrm(&dir, pd);
            }
            {
                float s = 5.0f * rnd() + 5.0f;
                dir *= s;
            }
            dir = dir * sc;
            cp4(&o->pieces[i].velocity, &dir);
            o->pieces[i].drag = 0.99f;
            e = &o->pieces[i];
            e->life = 2.0f + rnd();
            rnd();
            {
                C3 c3 = { 0x26, 0, 0 };
                C4 col = { 0, 0, 0, 0x80 };
                col.r = c3.r;
                col.g = c3.g;
                col.b = c3.b;
                e = &o->pieces[i];
                setxc(e, col);
                o->pieces[i].start_colour = col;
                e = &o->pieces[i];
                e->angle = 2.0f * Rand(3.1415927f);
                e = &o->pieces[i];
                e->spin = 6.2831855f * (2.0f * rnd() + -1.0f);
                o->pieces[i].landed = 0;
                i++;
                ang += step;
                if (k == 0) {
                    V4 vv;
                    vv.x = dir.x;
                    vv.y = dir.y;
                    vv.z = dir.z;
                    hit(a, b, &vv, c3);
                }
            }
        }
    }
    for (int n = 0; n < 10; n++) {
        E *e;
        V4 v;
        float r;
        { int t = fn_80206140(&sda_m6630, 0x44, 0x47); o->pieces[i].model = *fn_80062af0(D_80359ce0 + 0x18, t); }
        r = rnd();
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = r;
        roty(&v, wrap(Rand(6.2831855f)));
        xf(&pos2, &m, &v);
        cp4(&o->pieces[i].pos, &pos2);
        e = &o->pieces[i];
        e->scale = 1.0f + rnd();
        e = &o->pieces[i];
        e->spin = 6.2831855f * (0.62831855f * rnd() + -0.31415927f);
        e = &o->pieces[i];
        e->angle = 3.1415927f * Rand(2.0f);
        dir2 = V3(1.0f, 1.0f, 1.0f);
        if (!same(&pos2, &m)) {
            V4 d;
            V4 *pd = &d;
            pd->x = pos2.x - m.m[0][3];
            pd->y = pos2.y - m.m[1][3];
            pd->z = pos2.z - m.m[2][3];
            nrm(&dir2, pd);
        }
        {
            float s = 5.0f * rnd() + 5.0f;
            dir2 *= s;
        }
        { V4 *q = &o->pieces[i].velocity; q->x = dir2.x * sc; q->y = dir2.y * sc; q->z = dir2.z * sc; q->w = dir2.w; }
        o->pieces[i].drag = 0.99f;
        rnd();
        o->pieces[i].life = 1.0f;
        {
            C4 col = { 0x80, 0x80, 0x80, 0x80 };
            o->pieces[i].start_colour = col;
            setxc(&o->pieces[i], col);
        }
        o->pieces[i].landed = 0;
        i++;
    }
}
