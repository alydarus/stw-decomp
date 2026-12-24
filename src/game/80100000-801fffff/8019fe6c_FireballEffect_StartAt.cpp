/* 8019fe6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballEffect_StartAt */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Starts an effect at the place of its owner: its sprites, and the corner and size of its box (8 by 8 by 8).
// In mode 2 the place is first moved along the direction of the settings. The w of the corner is never set: the original stores
// f31 there (801a0094). The second copy of the direction is filled through a reference, as in 8020f668.
typedef unsigned char u8;
typedef float f32;
extern "C" f32 D_804782E0[16];
extern "C" double __frsqrte(double);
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
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    f32 LengthSq() const { return x * x + y * y + z * z; }
    void Normalise() { f32 inv = 1.0f / My_sqrtf(LengthSq()); x *= inv; y *= inv; z *= inv; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k, w); }
};
struct Settings { char p[0x10]; V4 dir; };
struct Effect {
    u8 x0; char p1[7]; int mode; char pc[4]; Settings *settings; int x14; char p18[0x324 - 0x18];
    V4 corner; f32 sizeX, sizeY, sizeZ; char p340[4]; char list[0xc];
    f32 x350, x354, x358; int x35c; f32 x360, x364, x368; int x36c;
};
extern "C" {
extern char D_803849c8[];
extern f32 sda_m7d88;
void FireballEffect_ClearFireCount(Effect *);
void FireballEffect_ClearSmokeCount(Effect *);
void FireballEffect_GetPosition(V4 *, Effect *);
void DistanceFade_Update(void *, V4 *, void *);
void FireballEffect_StartAt(Effect *o, Settings *s, int mode);
}
void FireballEffect_StartAt(Effect *o, Settings *s, int mode) {
    V4 p;
    V4 copy;
    V4 t;
    V4 unit;
    f32 w;
    o->mode = mode;
    o->settings = s;
    o->x14 = 0;
    o->x0 = 0;
    FireballEffect_ClearFireCount(o);
    FireballEffect_ClearSmokeCount(o);
    FireballEffect_GetPosition(&t, o);
    DistanceFade_Update(o->list, &t, D_803849c8 + 0x1c);
    FireballEffect_GetPosition(&p, o);
    f32 px = p.x;
    f32 py = p.y;
    f32 pz = p.z;
    if (mode == 2) {
        V4 &a = unit;
        V4 &b = copy;
        a = s->dir;
        a.Normalise();
        b = a;
        V4 step = b * sda_m7d88;
        px += step.x;
        py += step.y;
        pz += step.z;
    }
    o->corner.x = px - 4.0f;
    o->corner.y = py - 4.0f;
    o->corner.z = pz - 4.0f;
    o->corner.w = w;
    o->sizeX = 8.0f;
    o->sizeY = 8.0f;
    o->sizeZ = 8.0f;
    o->x350 = px;
    o->x354 = py;
    o->x358 = pz - 0.001f;
    o->x360 = px;
    o->x364 = py;
    o->x368 = pz;
    o->x35c = 0;
    o->x36c = 0;
}
