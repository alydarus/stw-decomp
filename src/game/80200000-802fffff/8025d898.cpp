/* 8025d898 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025d898; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025e158 supplies the FighterControl layout and activity at +0x24c. 8025dc34 uses the
   same position at +0x14 and five part pointers at +0x68. GC 8025d94c reads the unset fourth
   component at stack +0x28 and 8025d9ac copies it. The pointer from v36 goes through 80258ca0
   to 8025adfc, which reads its fourth float at 8025ae40. */
//CPP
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
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 *v36(); };
struct Fighter {
    char p0[0x14];
    V3 pos;
    char p20[0x24c - 0x20];
    char activity[0x80];
};
struct FighterControl {
    char p0[0x2c];
    Fighter *fighter;
    char p30[8];
    s16 order;
    char p3a[2];
    Fighter *enemy;
    char p40[0x18];
    int step;
    char p5c[0xc];
    R *part[5];
};
extern "C" void fn_80258ca0(void *, const V4 *);
extern "C" void fn_8025d898(FighterControl *control);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float rlen3(const V4 *v) { return 1.0f / My_sqrtf(v->x * v->x + v->y * v->y + v->z * v->z); }

void fn_8025d898(FighterControl *control) {
    float d;
    float dx, dy, dz;
    float best, best2;
    s8 selected, farthest, i;
    best = 0.0f;
    best2 = best;
    selected = -1;
    farthest = -1;
    {
        Fighter *m;
        Fighter *t;
        t = control->enemy;
        m = control->fighter;
        dx = m->pos.x - t->pos.x;
        dy = m->pos.y - t->pos.y;
        dz = m->pos.z - t->pos.z;
    }
    for (i = 0; i < 5; ++i) {
        Fighter *me;
        R **w = &control->part[i];
        if (*w) {
            V4 *p = (*w)->v36();
            me = control->fighter;
            V4 a;
            V4 *pa = &a;
            V4 b;
            V4 *pb;
            set3(pa, me->pos.x - p->x, me->pos.y - p->y, me->pos.z - p->z);
            pb = &b;
            pb->x = pa->x;
            pb->y = pa->y;
            pb->z = pa->z;
            pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w never written, copied to b.w (DOL lfs 0x28(r1)); fix for PC port */
            float y = pb->y * pb->y;
            float x = pb->x * pb->x;
            float z = pb->z * pb->z;
            d = z + (x + y);
            if (d > best) {
                V4 *q = (*w)->v36();
                V4 v;
                set3(&v, q->x - me->pos.x, q->y - me->pos.y, q->z - me->pos.z);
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
                    selected = i;
                }
            }
            if (d > best2) {
                best2 = d;
                farthest = i;
            }
        }
    }
    if (farthest >= 0 && 0 <= selected) {
        if (best < 900.0f && best2 > best) {
            best = best2;
            selected = farthest;
        } else if (best2 > 1.5f * (1.5f * best)) {
            selected = farthest;
            best = best2;
        }
    } else if (0 <= farthest) {
        best = best2;
        selected = farthest;
    }
    if (selected >= 0 && best > 400.0f) {
        fn_80258ca0(control->fighter->activity, control->part[selected]->v36());
        control->step = 0xd;
    } else {
        control->order = 0;
        control->step = 2;
    }
    control->order = 0;
}
