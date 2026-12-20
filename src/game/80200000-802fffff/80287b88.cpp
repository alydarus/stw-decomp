/* 80287b88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80287b88 */
//CPP
#include "match/ctx.h"

/* 80287b88 (CL178). Vectors are built by their constructors in both cases: V4(V3, w).
 * ORIGINAL READS UNSET VALUE: w of both V4(V3, w) vectors is never set (DOL stores f31, which the function never writes) (fix for PC port). */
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
struct V3 { f32 x, y, z, q; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); } };
inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} V4(const V3 &v, f32 d) : x(v.x), y(v.y), z(v.z), w(d) {} };
struct RGBA { u8 r, g, b, a; };
struct LC {
    RGBA c0, c1;
    LC(const RGBA &a, const RGBA &b) {
        c1 = b; c0 = a;
        if (c0.a > 0x7f) c0.a = 0x7f;
        c0.a |= 0x80;
    }
};
typedef f32 Mtx[3][4];
struct M64 { Mtx m; f32 pad[4]; };
struct E;
struct Q { u8 pad0[4]; int w4; int w8; E *a[(0x624 - 0xc) / 4]; u8 map[0x23]; };
struct E { u8 pad[0x30]; u8 hi : 1, lo : 7; u8 pad2[0xb]; s8 b3c; };
struct O { char pad[0x14]; V3 pos; char pad2[0x188 - 0x24]; Q *q; M64 *mats; char pad3[0x1ac - 0x190]; int x1ac; char pad4[0x5f4 - 0x1b0]; int s5f4; };
struct T { int a; O *o; char pad[8]; O *p10; char pad2[8]; f32 f1c; char pad3[8]; int x28; char pad4[5]; u8 b31; };
extern Mtx D_80454bc0;
extern int D_80351b98[];
extern f32 sda13_m7b08;
extern char *g_world;
extern char D_80455eec[], D_8038d9e0[];
struct E750 { char d[0x750]; };
extern E750 D_803d6c24[3];
struct BIG { char d[0x106c]; char x106c[0x10]; };
extern BIG D_8035a138;
extern "C" {
void fn_8028bbe0(void *, V4 *, f32);
void fn_80065f54(void *, V4 *, V4 *, int, f32, f32);
int fn_80275374(void *, int, f32, O *, LC *);
void fn_8005ab0c(int *, f32 *, Mtx *);
void fn_8005ab3c(int *, int, f32 *, Mtx *);
void fn_800dff4c(void *, f32 *, f32);
void fn_8021d4f4(void *, V4 *, int, int, int, V4 *);
void fn_80200ee4(void *, O *);
}
static inline Mtx *getm(O *o, int j) {
    Mtx *m;
    Q *q = o->q;
    if (q == 0) {
        m = &D_80454bc0;
    } else {
        s8 sj = j;
        u8 idx = sj;
        if (sj < 0x23) idx = q->map[sj];
        if (idx >= q->w4) idx = q->map[0];
        m = &o->mats[idx].m;
    }
    return m;
}
static inline void bone(O *o, f32 *mm) {
    E *e = o->q->a[o->x1ac];
    int k = e->lo == 1 ? e->b3c : 0x3c;
    if (k == 0x3c) fn_8005ab0c(&o->s5f4, mm, getm(o, D_80351b98[o->s5f4]));
    else fn_8005ab3c(&o->s5f4, k, mm, getm(o, D_80351b98[k]));
}
extern "C" void fn_80287b88(T *t) {
    switch (t->o->s5f4) {
    case 0:
    case 0x19: {
        f32 w; /* unset, see header */
        V4 a((t->o->pos + t->p10->pos) * sda13_m7b08, w);
        a.y += 1.0f;
        fn_8028bbe0(D_80455eec, &a, t->f1c);
        {
            V4 c(200.0f, 200.0f, 250.0f, 128.0f);
            fn_80065f54(D_8035a138.x106c, &a, &c, 0x1e, 15.0f, 1.5f);
        }
        break;
    }
    case 1: {
        static const RGBA ka = {0x64, 0x64, 0x96, 0x40};
        static const RGBA kb = {0x64, 0x64, 0xff, 0x60};
        static LC lc(ka, kb);
        f32 mm[16];
        t->x28 = fn_80275374(g_world + 0x134, 5, -1.0f, t->p10, &lc);
        bone(t->o, mm);
        fn_800dff4c(D_8038d9e0, mm, 1.0f);
        {
            f32 w; /* unset, see header */
            V4 p0(mm[0], mm[1], mm[2], mm[3]);
            V3 dir(mm[8] - mm[0], mm[9] - mm[1], mm[10] - mm[2]);
            V4 d(dir, w);
            f32 inv = 1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
            d.x *= inv;
            d.y *= inv;
            d.z *= inv;
            fn_8021d4f4(g_world + 0x1f8, &p0, 0x14, 0x64, 0, &d);
        }
        break;
    }
    case 2:
        t->b31 = 0x10;
        break;
    case 3:
        fn_80200ee4(&D_803d6c24[1], t->o);
        break;
    }
}

