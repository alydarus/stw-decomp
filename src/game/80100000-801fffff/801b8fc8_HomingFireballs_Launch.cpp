/* 801b8fc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HomingFireballs_Launch; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Out is the Projectile of 801bb320; effect is stopped by 801b2d58. */
//CPP
#include "match/ctx.h"

typedef float f32;
typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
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
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator^(const V4 &b) const { return V4(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
    f32 len() const { return My_sqrtf(x * x + y * y + z * z); }
    V4 withLen(f32 l) const { V4 r; f32 s = l / len(); r.x = x * s; r.y = y * s; r.z = z * s; return r; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Q {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void *vb0();
};
struct Out { char p[0x10]; V4 vel; char p20[0x70 - 0x20]; int effect; };
extern "C" {
Out *ProjectileEmitter_LaunchAtEntity(void *, V4 *, Q *, Character *, int, void *, f32);
extern char sda_m6630;
f32 Rng_float(void *);
double cos(double);
double sin(double);
extern char *sda_m69c0;
int CharactersFireballing_Launch(void *, void *, Out *);
}
static inline f32 sinf(f32 a) { return cos(a); }
static inline f32 cosf(f32 a) { return sin(a); }
extern "C" void HomingFireballs_Launch(char *self, V4 *p, Q *q, Character *r)
{
    f32 w;
    Out *o = ProjectileEmitter_LaunchAtEntity(self + 0x10, p, q, r, 0, 0, 0.0f);
    V4 d = *p - r->pos;
    V4 c = V4(0.0f, 1.0f, 0.0f) ^ d;
    V4 e = d ^ c;
    static f32 k1 = 20.0f;
    V4 a = c.withLen(k1);
    V4 b = e.withLen(k1);
    static f32 k2 = 1.5707963705062866f;
    f32 ang = k2 * (0.5f - Rng_float(&sda_m6630));
    f32 sn = sinf(ang);
    f32 cs = cosf(ang);
    V4 t = a * cs + b * sn;
    o->vel.x = t.x;
    o->vel.y = t.y;
    o->vel.z = t.z;
    /* ORIGINAL READS UNSET VALUE: w is never set, o->x10.w stored from saved f27 (fix for PC port) */
    o->vel.w = w;
    if (o) {
        o->effect = CharactersFireballing_Launch(sda_m69c0 + 0xf4, q->vb0(), o);
    }
}
