/* 8001782c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001782c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Q { char p[0xc]; int a[4]; int x1c; };
struct QQ { char p[0xc]; unsigned a[16]; };
struct Y {
    char p0[0x14]; f32 x14, x18, x1c; char p20[0x50 - 0x20]; f32 x50; char p54[0x188 - 0x54]; QQ *x188;
    char p18c[0x1ac - 0x18c]; int x1ac; char p1b0[0x2e4 - 0x1b0]; f32 x2e4, x2e8, x2ec; char p2f0[0x2fc - 0x2f0]; f32 x2fc; f32 x300;
};
struct O { u8 f80 : 1, f40 : 1, f20 : 1; char p1[3]; Y *x4; char p8[0x10 - 8]; f32 x10; char p14[4]; int x18; u8 x1c; };
extern "C" double fn_802d1ea0(double, double);
extern "C" f32 fn_80012ad0(f32 *);
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * rnd(a / 6.2831855f); }
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline V4 sub(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
extern "C" int fn_8001782c(O *o) {
    Y *y;
    int st;
    int r;
    st = r = o->x4->x1ac;
    f32 d = 0.0f;
    if (o->x1c) {
        d = wrap(o->x10 - o->x4->x50);
    } else {
        y = o->x4;
        V4 t(y->x2e4 - y->x14, y->x2e8 - y->x18, y->x2ec - y->x1c);
        V4 *pt = &t;
        V4 c = t;
        V4 *pc = &c;
        y->x2fc = fn_802d1ea0(c.x, c.z);
        d = y->x300 = wrap(y->x2fc - y->x50);
    }
    if (fn_80012ad0(&d) < 0.08726646f) {
        o->f20 = 1;
        o->f40 = 1;
        r = o->x18;
    } else {
        QQ *q = o->x4->x188;
        if (q->a[3] == 0 || q->a[4] == 0) {
            r = o->x18;
        } else if (st < 3 || st > 10) {
            if (d > 1.9198622f) r = 6;
            else if (d > 0.0f) r = 4;
            else if (d < -1.9198622f) r = 5;
            else r = 3;
            if ((st >= 7 && st <= 7) || st == 0xae || st == 0xaf) {
                int k = r + 4;
                if (q->a[k]) r = k;
            }
        }
    }
    return r;
}
