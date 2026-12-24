/* 8025cb50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ARES_FIREBALL_GetGoal; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025cd3c stores the owner at Ent_ARES_FIREBALL +0x38 and the position at +0x20. 8025c7a8 passes
   the trail here for the goal calculation. GC 8025cd04 stores the incoming f31 as out->w without setting it. */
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
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual V4 *s36();
};
struct Ent_ARES_FIREBALL {
    char p0[0x20];
    V4 pos;
    char p30[8];
    Character *owner;
};
extern "C" f32 sda13_m8000;
extern "C" void Ent_ARES_FIREBALL_GetGoal(Ent_ARES_FIREBALL *trail, V4 *out, f32 t);
void Ent_ARES_FIREBALL_GetGoal(Ent_ARES_FIREBALL *trail, V4 *out, f32 t)
{
    f32 w;
    V4 pp = *((CharacterCalls *)trail->owner)->s36();
    V4 d = trail->pos - pp;
    V4 s = (trail->owner->pos - trail->owner->prev_pos) * sda13_m8000;
    d.z = d.x * d.x + d.y * d.y + d.z * d.z;
    f32 len = My_sqrtf(d.z) / t;
    s.x *= len;
    s.y *= len;
    s.z *= len;
    V4 r = pp + s;
    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
    /* ORIGINAL READS UNSET VALUE: w is never set, out->w stored from saved f31 (fix for PC port) */
    out->w = w;
}
