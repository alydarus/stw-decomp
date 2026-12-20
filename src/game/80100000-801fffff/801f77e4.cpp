/* 801f77e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f77e4 */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
extern "C" {
extern f32 D_804782E0[];
double __frsqrte(double);
f32 fn_80012ad0(const f32 &v); /* absolute value */
}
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
            if (bits & 0x7fffff) cls = 1;
            else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
            else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    V4 &operator*=(f32 s) { x *= s; y *= s; z *= s; return *this; }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    f32 FlatLenSq() const { return x * x + z * z; }
    f32 FlatLen() const { return My_sqrtf(FlatLenSq()); }
    V4 Cross(const V4 &o) const { return V4(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    void Normalize() { *this *= 1.0f / Len(); }
};
struct M44 {
    f32 m[4][4];
    V4 Pos() const { return V4(m[0][3], m[1][3], m[2][3]); }
};
struct Skel { char p0[4]; int x4; char p8[0x624 - 8]; u8 x624[0x23]; };
struct Unit {
    char p0[0x14]; V4 x14; char p24[0x58 - 0x24]; V4 x58; char p68[0x188 - 0x68]; Skel *x188; M44 *x18c;
};
struct Attach { Unit *unit; int bone; };
struct Throw { u8 x0[4]; u8 x4; u8 x5; char p6[2]; int x8; f32 xc; V4 x10; Unit *x20; Attach x24;
};
struct Tf { f32 v; Tf(f32 x) : v(x) {} };
struct Tu { u32 v; Tu(u32 x) : v(x) {} };
extern "C" {
extern M44 D_803d593c;
extern char D_803c76ec[];
extern f32 sda_m7528, sda_m8000, sda_m7cc8;
extern int sda_m6630;
f32 fn_80206100(int *);
void fn_801b7c90(void *, const V4 &pos, void *obj, const V4 &dir, u8 bit, const void *fl);
void fn_801f77e4(Throw *o);
}
/* bone lookup in two steps, as in exact 801f7644 */
static inline u8 MapBone(const Skel *s, s8 bone) {
    u8 idx = bone;
    if (bone < 0x23) idx = s->x624[bone];
    if (idx >= s->x4) idx = s->x624[0];
    return idx;
}
static inline M44 *BoneMatrix(Unit *u, int bone) {
    if (!u->x188) return &D_803d593c;
    return &u->x18c[MapBone(u->x188, bone)];
}
/* the target and its bone are stored together (0x24, 0x28) and passed whole; 801f7644, which fills them, is exact with this too */
static inline M44 *BoneMatrix(const Attach &a) { return BoneMatrix(a.unit, a.bone); }


void fn_801f77e4(Throw *o) {
    static Tf first(0.1f);
    f32 lo = 0.5f * sda_m7528;
    f32 hi = 15.0f * sda_m7528;
    f32 loSq = lo * lo;
    f32 hiSq = hi * hi;
    o->xc = first.v;
    M44 *m = BoneMatrix(o->x24);
    V4 to(m->m[0][3], m->m[1][3], m->m[2][3]);
    m = BoneMatrix(o->x20, 9);
    V4 from = m->Pos(); /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores an unwritten f4 to from.w at 801f797c (fix for PC port) */
    V4 d(to.x - from.x, to.y - from.y, to.z - from.z);
    f32 dist = My_sqrtf(d.FlatLenSq());
    dist *= 0.5f + fn_80206100(&sda_m6630);
    Unit *u = o->x24.unit;
    V4 v(u->x14.x - u->x58.x, u->x14.y - u->x58.y, u->x14.z - u->x58.z);
    f32 vsq = v.x * v.x + v.z * v.z;
    if (vsq < hiSq && vsq > loSq) {
        static Tf limit(0.1f);
        f32 len = My_sqrtf(d.LenSq());
        f32 speed = My_sqrtf(vsq);
        f32 up = d.Cross(v).y;
        f32 sine = fn_80012ad0(up) / (len * speed);
        f32 t = dist / 40.0f;
        if (sine > limit.v) t = 0.0f;
        to.x += sda_m8000 * (v.x * t);
        to.z += sda_m8000 * (v.z * t);
        f32 j = 0.05f * (0.5f - fn_80206100(&sda_m6630));
        to.x += d.z * j;
        to.z -= d.x * j;
    }
    o->x10 = to; /* ORIGINAL READS UNSET VALUE: to.w is never set; the DOL stores the unwritten f29 at 801f7d14 (fix for PC port) */
    V4 dir = to - from; /* dir.w is unset too: the DOL stores the same unwritten f29 at 801f7d2c */
    if (o->x5) {
        static Tf drop(-10.0f);
        static Tu n(5);
        if (o->x8 < n.v) dir.y += drop.v * (1.0f - (f32)o->x8 / (f32)n.v);
    }
    dir.Normalize();
    dir *= sda_m7cc8;
    fn_801b7c90(D_803c76ec + 0xa80, from, o->x20, dir, 1, 0);
    o->x8++;
}
