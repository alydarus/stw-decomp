/* 800bb2e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_StartSkeletalGib */
/* Character fields from character_generated.h. */
//CPP
#include "match/ctx.h"

/* 800bb2e4: fills the two shared emitter tables (positions relative to the owner and scaled unit directions) from the
   owner's bone matrices, then emits one particle per direction with the 0x18-byte parameter block D_8038d084.
   ORIGINAL READS UNSET VALUE: d.w is never set (V4 from the V3 difference) but V4(*this) in norm() copies it
   (DOL stfs f3, 0x18(r1) at 0x800bb3b8, f3 never written). */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
double __frsqrte(double);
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
struct OwnV4;
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator-(const V3 &v) const { return V3(x - v.x, y - v.y, z - v.z); }
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
struct OwnV4 : V3 {
    f32 w;
    OwnV4() {}
    OwnV4(f32 a, f32 b, f32 c) : V3(a, b, c) {}
    OwnV4(const V3 &v) : V3(v) {}
    OwnV4(const OwnV4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; }   /* ORIGINAL READS UNSET VALUE: copies w even when it was never set (fix for PC port) */
    f32 len() const { return My_sqrtf(x * x + y * y + z * z); }
    OwnV4 &operator*=(const f32 &k) { x *= k; y *= k; z *= k; return *this; }
    OwnV4 &nrm() { *this *= 1.0f / len(); return *this; }
    OwnV4 norm() const { return OwnV4(*this).nrm(); }
    OwnV4 operator*(const f32 &k) const { return OwnV4(x * k, y * k, z * k); }
};
struct M4 { f32 m[4][4]; OwnV4 trans() const { return OwnV4(m[0][3], m[1][3], m[2][3]); } };
struct H { int n; V3 *p; V3 &operator[](int i) { return p[i]; } };
struct Skeleton { char p0[4]; int n; };
struct E { char p0[4]; u16 max; u16 cnt; void *pad8; void **xc; char x10[4]; inline void emit(const OwnV4 &base, const struct Src &s); };
extern "C" H sda_m71c0;
extern "C" H sda_m71b8;
extern "C" { f32 sda_m7e98 = 4.0f; }
struct Cf0 { u8 a; u16 b; u16 c; f32 d; int e; f32 f; u8 g; Cf0() {} Cf0(const Cf0 &s) : a(s.a), b(s.b), c(s.c), d(s.d), e(s.e), f(s.f), g(s.g) {} };
struct Src { Cf0 cfg; H *pos; H *dir; Src(const Cf0 &c, H *a, H *b) : cfg(c), pos(a), dir(b) {} };
extern "C" Cf0 D_8038d084;
extern "C" void DustParticle_Init(void *, OwnV4 *, OwnV4 *, const Src *, void *);
inline void E::emit(const OwnV4 &base, const Src &s) {
    for (int i = 0, n = s.dir->n; n != 0 && cnt < max; n--, i++) {
        OwnV4 p = base;
        if (s.pos) { V3 v = s.pos->p[i]; p.x += v.x; p.y += v.y; p.z += v.z; }   /* offset copied first: DOL loads all three parts (0x800bb5ac-b4) before the adds */
        OwnV4 dir = s.dir->p[i];
        DustParticle_Init(xc[cnt], &p, &dir, &s, x10);
        cnt++;
    }
}
extern "C" void DustEffects_StartSkeletalGib(E *e, const Character *o);
void DustEffects_StartSkeletalGib(E *e, const Character *o) {
    sda_m71b8.n = o->anim.skeleton->n;
    sda_m71c0.n = o->anim.skeleton->n;
    for (int i = 0; i < o->anim.skeleton->n; i++) {
        OwnV4 d = ((M4 *const)o->anim.bone_matrices)[i].trans() - (*(OwnV4 *)&o->pos);
        sda_m71c0.p[i] = d;
        sda_m71b8.p[i] = d.norm() * sda_m7e98;
    }
    e->emit((*(OwnV4 *)&o->pos), Src(D_8038d084, &sda_m71c0, &sda_m71b8));
}
