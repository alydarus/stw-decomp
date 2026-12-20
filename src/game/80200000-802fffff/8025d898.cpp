/* 8025d898 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025d898 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _three = 3.0;
    const double _half = .5;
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
            if (0x7fffff & bits) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V3 *v36(); };
struct E { char p[0x14]; float x14, x18, x1c; char p20[0x24c - 0x20]; char f24c[4]; };
struct O { char p[0x2c]; E *x2c; char p30[0x38 - 0x30]; short x38; char p3a[2]; E *x3c; char p40[0x58 - 0x40]; int x58; char p5c[0x68 - 0x5c]; R *x68[5]; };
extern "C" void fn_80258ca0(void *, V3 *);
extern "C" void fn_8025d898(O *o);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float rlen3(const V4 *v) { return 1.0f / My_sqrtf(v->x * v->x + v->y * v->y + v->z * v->z); }

static inline float sq(double v) { float f = (float)v; return f * f; }
static inline float mag2(V4 b) { return sq(b.z) + (sq(b.x) + sq(b.y)); }
void fn_8025d898(O *o) {
    float d;
    float dx, dy, dz;
    float best, best2;
    s8 bi, bi2, i;
    best = 0.0f;
    best2 = best;
    bi = -1;
    bi2 = -1;
    {
        E *m;
        E *t;
        t = o->x3c;
        m = o->x2c;
        dx = m->x14 - t->x14;
        dy = m->x18 - t->x18;
        dz = m->x1c - t->x1c;
    }
    for (i = 0; i < 5; ++i) {
        E *me;
        R **w = &o->x68[i];
        if (*w) {
            V3 *p = (*w)->v36();
            me = o->x2c;
            V4 a;
            V4 *pa = &a;
            V4 b;
            V4 *pb;
            set3(pa, me->x14 - p->x, me->x18 - p->y, me->x1c - p->z);
            pb = &b;
            pb->x = pa->x;
            pb->y = pa->y;
            pb->z = pa->z;
            pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w never written, copied to b.w (DOL lfs 0x28(r1)); fix for PC port */
            { float y = sq(pb->y); float x = sq(pb->x); float z = sq(pb->z); d = z + (x + y); }
            if (d > best) {
                V3 *q = (*w)->v36();
                V4 v;
                set3(&v, q->x - me->x14, q->y - me->x18, q->z - me->x1c);
                float nx, ny, nz;
                float inv = rlen3(&v);
                nx = v.x;
                nx *= inv;
                ny = v.y;
                ny *= inv;
                nz = v.z;
                nz *= inv;
                if (nx * dx + ny * dy + nz * dz > 0.5f) {
                    best = d;
                    bi = i;
                }
            }
            if (d > best2) {
                best2 = d;
                bi2 = i;
            }
        }
    }
    if (bi2 >= 0 && 0 <= bi) {
        if (best < 900.0f && best2 > best) {
            best = best2;
            bi = bi2;
        } else if (best2 > 1.5f * (1.5f * best)) {
            bi = bi2;
            best = best2;
        }
    } else if (0 <= bi2) {
        best = best2;
        bi = bi2;
    }
    if (bi >= 0 && best > 400.0f) {
        fn_80258ca0(o->x2c->f24c, o->x68[bi]->v36());
        o->x58 = 0xd;
    } else {
        o->x38 = 0;
        o->x58 = 2;
    }
    o->x38 = 0;
}
